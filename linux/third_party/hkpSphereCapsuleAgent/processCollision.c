// hkpSphereCapsuleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x12182c0

/* WARNING: Removing unreachable block (ram,0x01218523) */
/* hkpSphereCapsuleAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSphereCapsuleAgent::processCollision
          (hkpSphereCapsuleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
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
  ushort uVar19;
  long lVar20;
  int iVar21;
  undefined8 *in_FS_OFFSET;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar29;
  float fVar31;
  undefined1 auVar26 [12];
  float fVar30;
  float fVar32;
  undefined1 auVar27 [12];
  undefined1 auVar28 [16];
  undefined1 auVar33 [12];
  undefined1 auVar34 [12];
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float local_68;
  float fStack_64;
  float fStack_60;
  float local_58 [4];
  float local_48;
  float fStack_44;
  float fStack_40;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereCapsule";
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  iVar21 = 1;
  lVar1 = *(long *)param_2;
  lVar4 = *(long *)(param_1 + 0x10);
  pfVar5 = *(float **)param_4;
  lVar6 = *(long *)param_1;
  fVar23 = *pfVar3;
  fVar35 = pfVar3[1];
  fVar24 = pfVar3[2];
  fVar29 = pfVar3[3];
  fVar31 = pfVar3[4];
  fVar25 = pfVar3[5];
  fVar30 = pfVar3[6];
  fVar32 = pfVar3[7];
  fVar8 = pfVar3[8];
  fVar9 = pfVar3[9];
  fVar10 = pfVar3[10];
  fVar11 = pfVar3[0xb];
  fVar12 = pfVar3[0xc];
  fVar13 = pfVar3[0xd];
  fVar14 = pfVar3[0xe];
  fVar15 = pfVar3[0xf];
  while( true ) {
    lVar20 = (long)iVar21;
    pfVar3 = (float *)(lVar1 + 0x20 + lVar20 * 0x10);
    fVar16 = *pfVar3;
    fVar17 = pfVar3[1];
    fVar18 = pfVar3[2];
    local_58[lVar20 * 4] = fVar16 * fVar23 + fVar17 * fVar31 + fVar18 * fVar8 + fVar12;
    local_58[lVar20 * 4 + 1] = fVar16 * fVar35 + fVar17 * fVar25 + fVar18 * fVar9 + fVar13;
    local_58[lVar20 * 4 + 2] = fVar16 * fVar24 + fVar17 * fVar30 + fVar18 * fVar10 + fVar14;
    local_58[lVar20 * 4 + 3] = fVar16 * fVar29 + fVar17 * fVar32 + fVar18 * fVar11 + fVar15;
    if (iVar21 != 1) break;
    iVar21 = 0;
  }
  hkLineSegmentUtil::closestPointLineSeg
            ((hkVector4f *)(lVar4 + 0x30),(hkVector4f *)local_58,(hkVector4f *)&local_48,
             (ClosestPointLineSegResult *)&local_68);
  auVar33._0_4_ = *(float *)(lVar4 + 0x30) - local_68;
  auVar33._4_4_ = *(float *)(lVar4 + 0x34) - fStack_64;
  auVar33._8_4_ = *(float *)(lVar4 + 0x38) - fStack_60;
  fVar35 = *(float *)(lVar1 + 0x18) + *(float *)(lVar6 + 0x18);
  fVar24 = auVar33._0_4_ * auVar33._0_4_;
  fVar29 = auVar33._4_4_ * auVar33._4_4_;
  fVar31 = auVar33._8_4_ * auVar33._8_4_;
  fVar23 = *(float *)(param_3 + 0x10) + fVar35;
  auVar26._0_4_ = fVar31 + fVar29 + fVar24;
  auVar26._4_4_ = fVar31 + fVar29 + fVar24;
  auVar26._8_4_ = fVar31 + fVar29 + fVar24;
  auVar38._12_4_ = fVar31 + fVar29 + fVar24;
  auVar38._0_12_ = auVar26;
  if (fVar23 * fVar23 <= auVar26._0_4_) {
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
  else {
    auVar36 = ZEXT816(0);
    if (auVar26._0_4_ <= 0.0) {
      local_48 = local_48 - local_58[0];
      fStack_44 = fStack_44 - local_58[1];
      fStack_40 = fStack_40 - local_58[2];
      fVar23 = local_48 * local_48;
      fVar24 = fStack_44 * fStack_44;
      fVar29 = local_48 * local_48 + fStack_40 * fStack_40;
      uVar22 = -(uint)(fVar24 + fVar23 < fVar29 + 0.0);
      auVar34._0_4_ = (uint)-fStack_40 & uVar22;
      auVar34._4_4_ = 0;
      auVar34._8_4_ =
           (uint)local_48 &
           -(uint)(fVar24 + fVar23 < fStack_40 * fStack_40 + local_48 * local_48 + 0.0);
      auVar27._0_4_ = ~uVar22 & (uint)-fStack_44;
      auVar27._4_4_ = ~-(uint)(fVar24 + fVar23 < fVar29 + 0.0) & (uint)local_48;
      auVar27._8_4_ = 0;
      auVar33 = auVar34 | auVar27;
      fVar23 = auVar33._0_4_ * auVar33._0_4_;
      fVar24 = auVar33._4_4_ * auVar33._4_4_;
      fVar29 = auVar33._8_4_ * auVar33._8_4_;
      auVar37._4_4_ = fVar23;
      auVar37._0_4_ = fVar23;
      auVar37._8_4_ = fVar23;
      auVar37._12_4_ = fVar23;
      auVar26._0_4_ = fVar29 + fVar24 + fVar23;
      auVar26._4_4_ = fVar29 + fVar24 + fVar23;
      auVar26._8_4_ = fVar29 + fVar24 + fVar23;
      auVar28._12_4_ = fVar29 + fVar24 + fVar23;
      auVar28._0_12_ = auVar26;
      auVar38 = rsqrtps(auVar37,auVar28);
      fVar23 = auVar38._0_4_;
      fVar24 = auVar38._4_4_;
      fVar29 = auVar38._8_4_;
      fVar23 = fVar23 * (float)0x3f000000 * ((float)0x40400000 - auVar26._0_4_ * fVar23 * fVar23);
      fVar24 = fVar24 * (float)0x3f000000 * ((float)0x40400000 - auVar26._4_4_ * fVar24 * fVar24);
      fVar29 = fVar29 * (float)0x3f000000 * ((float)0x40400000 - auVar26._8_4_ * fVar29 * fVar29);
    }
    else {
      auVar36 = rsqrtps(auVar36,auVar38);
      fVar23 = auVar36._0_4_;
      fVar24 = auVar36._4_4_;
      fVar29 = auVar36._8_4_;
      fVar31 = auVar36._12_4_;
      fVar23 = fVar23 * (float)0x3f000000 * ((float)0x40400000 - auVar26._0_4_ * fVar23 * fVar23);
      fVar24 = fVar24 * (float)0x3f000000 * ((float)0x40400000 - auVar26._4_4_ * fVar24 * fVar24);
      fVar29 = fVar29 * (float)0x3f000000 * ((float)0x40400000 - auVar26._8_4_ * fVar29 * fVar29);
      auVar36._0_4_ = auVar26._0_4_ * fVar23;
      auVar36._4_4_ = auVar26._4_4_ * fVar24;
      auVar36._8_4_ = auVar26._8_4_ * fVar29;
      auVar36._12_4_ =
           auVar38._12_4_ *
           fVar31 * (float)0x3f000000 * ((float)0x40400000 - auVar38._12_4_ * fVar31 * fVar31);
    }
    fVar25 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) & (uint)fVar23) * auVar33._0_4_;
    fVar30 = (float)(~-(uint)(auVar26._4_4_ <= 0.0) & (uint)fVar24) * auVar33._4_4_;
    fVar32 = (float)(~-(uint)(auVar26._8_4_ <= 0.0) & (uint)fVar29) * auVar33._8_4_;
    fVar35 = auVar36._12_4_ - fVar35;
    pfVar5[4] = fVar25;
    pfVar5[5] = fVar30;
    pfVar5[6] = fVar32;
    pfVar5[7] = fVar35;
    fVar23 = *(float *)(lVar1 + 0x18);
    fVar24 = *(float *)(lVar4 + 0x34);
    fVar29 = *(float *)(lVar4 + 0x38);
    fVar31 = *(float *)(lVar4 + 0x3c);
    *pfVar5 = (fVar23 - auVar36._0_4_) * fVar25 + *(float *)(lVar4 + 0x30);
    pfVar5[1] = (fVar23 - auVar36._4_4_) * fVar30 + fVar24;
    pfVar5[2] = (fVar23 - auVar36._8_4_) * fVar32 + fVar29;
    pfVar5[3] = (fVar23 - auVar36._12_4_) * fVar35 + fVar31;
    uVar19 = *(ushort *)(this + 0x18);
    if (uVar19 == 0xffff) {
      uVar19 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,pfVar5);
      *(ushort *)(this + 0x18) = uVar19;
      if (uVar19 == 0xffff) goto LAB_012184a1;
    }
    pfVar5[9] = 0.0;
    pfVar5[8] = (float)(uint)uVar19;
    *(long *)param_4 = *(long *)param_4 + 0x30;
  }
LAB_012184a1:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

