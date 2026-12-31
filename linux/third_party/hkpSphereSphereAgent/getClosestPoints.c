// hkpSphereSphereAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x1219700

/* hkpSphereSphereAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void __thiscall
hkpSphereSphereAgent::getClosestPoints
          (hkpSphereSphereAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *in_FS_OFFSET;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  float fVar19;
  undefined1 in_XMM7 [16];
  undefined1 auVar17 [16];
  float fVar20;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  hkpCdBody *local_38;
  hkpCdBody *local_30;
  
  uVar6 = SUB84(param_2,0);
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSphereSphere";
    uVar5 = rdtsc();
    uVar6 = (undefined4)((ulong)uVar5 >> 0x20);
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_1 + 0x10);
  fVar14 = *(float *)(lVar4 + 0x30) - *(float *)(lVar2 + 0x30);
  fVar15 = *(float *)(lVar4 + 0x34) - *(float *)(lVar2 + 0x34);
  fVar16 = *(float *)(lVar4 + 0x38) - *(float *)(lVar2 + 0x38);
  fVar1 = *(float *)(*(long *)param_2 + 0x18);
  fVar8 = fVar14 * fVar14;
  fVar9 = fVar15 * fVar15;
  fVar10 = fVar16 * fVar16;
  fVar11 = fVar10 + fVar9 + fVar8;
  fVar12 = fVar10 + fVar9 + fVar8;
  fVar13 = fVar10 + fVar9 + fVar8;
  fVar10 = fVar10 + fVar9 + fVar8;
  fVar8 = *(float *)(*(long *)param_1 + 0x18) + fVar1;
  if (fVar11 < (*(float *)(param_3 + 0x10) + fVar8) * (*(float *)(param_3 + 0x10) + fVar8)) {
    auVar17._4_4_ = fVar12;
    auVar17._0_4_ = fVar11;
    auVar17._8_4_ = fVar13;
    auVar17._12_4_ = fVar10;
    auVar17 = rsqrtps(in_XMM7,auVar17);
    uVar7 = -(uint)(0.0 < fVar11);
    fVar9 = auVar17._0_4_;
    fVar18 = auVar17._4_4_;
    fVar19 = auVar17._8_4_;
    fVar20 = auVar17._12_4_;
    fVar9 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9);
    fStack_4c = (float)((uint)(fVar10 * fVar20 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar10 * fVar20 * fVar20)) &
                       -(uint)(0.0 < fVar10)) - fVar8;
    fStack_54 = (float)((uint)(fVar15 * fVar18 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar12 * fVar18 * fVar18)) &
                       -(uint)(0.0 < fVar12));
    fStack_50 = (float)((uint)(fVar16 * fVar19 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar13 * fVar19 * fVar19)) &
                       -(uint)(0.0 < fVar13));
    local_58 = (float)((uint)(fVar14 * fVar9) & uVar7 | ~uVar7 & 0x3f800000);
    local_68 = fVar1 * local_58 + *(float *)(lVar2 + 0x30);
    fStack_64 = fVar1 * fStack_54 + *(float *)(lVar2 + 0x34);
    fStack_60 = fVar1 * fStack_50 + *(float *)(lVar2 + 0x38);
    fStack_5c = fVar1 * fStack_4c + *(float *)(lVar2 + 0x3c);
    local_48 = local_58;
    fStack_44 = fStack_54;
    fStack_40 = fStack_50;
    fStack_3c = fStack_4c;
    local_38 = param_1;
    local_30 = param_2;
    (**(code **)(*(long *)param_4 + 0x10))
              (local_68,(float)((uint)(fVar11 * fVar9) & uVar7) - fVar8,param_4,&local_68,uVar6);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

