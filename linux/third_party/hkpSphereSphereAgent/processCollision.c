// hkpSphereSphereAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x12198c0

/* hkpSphereSphereAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSphereSphereAgent::processCollision
          (hkpSphereSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
  ushort uVar7;
  undefined8 *in_FS_OFFSET;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  float fVar22;
  undefined1 in_XMM5 [16];
  undefined1 auVar20 [16];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereSphere";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  lVar1 = *(long *)(param_1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)param_2;
  fVar17 = *(float *)(lVar1 + 0x30) - *(float *)(lVar3 + 0x30);
  fVar18 = *(float *)(lVar1 + 0x34) - *(float *)(lVar3 + 0x34);
  fVar19 = *(float *)(lVar1 + 0x38) - *(float *)(lVar3 + 0x38);
  fVar9 = fVar17 * fVar17;
  fVar11 = fVar18 * fVar18;
  fVar12 = fVar19 * fVar19;
  fVar13 = fVar12 + fVar11 + fVar9;
  fVar14 = fVar12 + fVar11 + fVar9;
  fVar15 = fVar12 + fVar11 + fVar9;
  fVar12 = fVar12 + fVar11 + fVar9;
  fVar9 = *(float *)(lVar4 + 0x18) + *(float *)(*(long *)param_1 + 0x18);
  if ((*(float *)(param_3 + 0x10) + fVar9) * (*(float *)(param_3 + 0x10) + fVar9) <= fVar13) {
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
  else {
    auVar20._4_4_ = fVar14;
    auVar20._0_4_ = fVar13;
    auVar20._8_4_ = fVar15;
    auVar20._12_4_ = fVar12;
    auVar20 = rsqrtps(in_XMM5,auVar20);
    pfVar5 = *(float **)param_4;
    uVar8 = -(uint)(0.0 < fVar13);
    fVar11 = auVar20._0_4_;
    fVar21 = auVar20._4_4_;
    fVar22 = auVar20._8_4_;
    fVar16 = auVar20._12_4_;
    fVar10 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar11 * fVar11);
    fVar16 = (float)((uint)(fVar12 * fVar16 * (float)0x3f000000 *
                                     ((float)0x40400000 - fVar12 * fVar16 * fVar16)) &
                    -(uint)(0.0 < fVar12)) - fVar9;
    fVar18 = (float)((uint)(fVar18 * fVar21 * (float)0x3f000000 *
                                     ((float)0x40400000 - fVar14 * fVar21 * fVar21)) &
                    -(uint)(0.0 < fVar14));
    fVar19 = (float)((uint)(fVar19 * fVar22 * (float)0x3f000000 *
                                     ((float)0x40400000 - fVar15 * fVar22 * fVar22)) &
                    -(uint)(0.0 < fVar15));
    fVar17 = (float)((uint)(fVar17 * fVar10) & uVar8 | ~uVar8 & 0x3f800000);
    pfVar5[4] = fVar17;
    pfVar5[5] = fVar18;
    pfVar5[6] = fVar19;
    pfVar5[7] = fVar16;
    fVar11 = *(float *)(lVar4 + 0x18);
    fVar12 = *(float *)(lVar3 + 0x34);
    fVar14 = *(float *)(lVar3 + 0x38);
    fVar15 = *(float *)(lVar3 + 0x3c);
    fVar17 = fVar11 * fVar17 + *(float *)(lVar3 + 0x30);
    pfVar5[9] = 0.0;
    *pfVar5 = fVar17;
    pfVar5[1] = fVar11 * fVar18 + fVar12;
    pfVar5[2] = fVar11 * fVar19 + fVar14;
    pfVar5[3] = fVar11 * fVar16 + fVar15;
    uVar7 = *(ushort *)(this + 0x18);
    if (uVar7 == 0xffff) {
      uVar7 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                        (fVar17,(float)((uint)(fVar13 * fVar10) & uVar8) - fVar9,
                         *(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,pfVar5);
      *(ushort *)(this + 0x18) = uVar7;
      if (uVar7 == 0xffff) goto LAB_01219a30;
    }
    pfVar5[8] = (float)(uint)uVar7;
    *(long *)param_4 = *(long *)param_4 + 0x30;
  }
LAB_01219a30:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

