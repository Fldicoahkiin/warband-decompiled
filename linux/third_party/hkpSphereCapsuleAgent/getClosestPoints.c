// hkpSphereCapsuleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x1217c20

/* WARNING: Removing unreachable block (ram,0x01217e53) */
/* hkpSphereCapsuleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void __thiscall
hkpSphereCapsuleAgent::getClosestPoints
          (hkpSphereCapsuleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdPointCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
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
  long lVar19;
  int iVar20;
  undefined8 *in_FS_OFFSET;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [12];
  float fVar28;
  float fVar29;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78 [4];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  hkpCdBody *local_48;
  hkpCdBody *local_40;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSphereCapsule";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  pfVar4 = *(float **)(param_2 + 0x10);
  iVar20 = 1;
  lVar2 = *(long *)param_2;
  lVar5 = *(long *)(param_1 + 0x10);
  lVar6 = *(long *)param_1;
  fVar1 = *pfVar4;
  fVar33 = pfVar4[1];
  fVar24 = pfVar4[2];
  fVar28 = pfVar4[3];
  fVar29 = pfVar4[4];
  fVar30 = pfVar4[5];
  fVar31 = pfVar4[6];
  fVar32 = pfVar4[7];
  fVar8 = pfVar4[8];
  fVar9 = pfVar4[9];
  fVar10 = pfVar4[10];
  fVar11 = pfVar4[0xb];
  fVar12 = pfVar4[0xc];
  fVar13 = pfVar4[0xd];
  fVar14 = pfVar4[0xe];
  fVar15 = pfVar4[0xf];
  while( true ) {
    lVar19 = (long)iVar20;
    pfVar4 = (float *)(lVar2 + 0x20 + lVar19 * 0x10);
    fVar16 = *pfVar4;
    fVar17 = pfVar4[1];
    fVar18 = pfVar4[2];
    local_78[lVar19 * 4] = fVar16 * fVar1 + fVar17 * fVar29 + fVar18 * fVar8 + fVar12;
    local_78[lVar19 * 4 + 1] = fVar16 * fVar33 + fVar17 * fVar30 + fVar18 * fVar9 + fVar13;
    local_78[lVar19 * 4 + 2] = fVar16 * fVar24 + fVar17 * fVar31 + fVar18 * fVar10 + fVar14;
    local_78[lVar19 * 4 + 3] = fVar16 * fVar28 + fVar17 * fVar32 + fVar18 * fVar11 + fVar15;
    if (iVar20 != 1) break;
    iVar20 = 0;
  }
  hkLineSegmentUtil::closestPointLineSeg
            ((hkVector4f *)(lVar5 + 0x30),(hkVector4f *)local_78,(hkVector4f *)&local_68,
             (ClosestPointLineSegResult *)&local_88);
  fVar1 = *(float *)(lVar2 + 0x18);
  local_88 = *(float *)(lVar5 + 0x30) - local_88;
  fStack_84 = *(float *)(lVar5 + 0x34) - fStack_84;
  fStack_80 = *(float *)(lVar5 + 0x38) - fStack_80;
  fStack_5c = *(float *)(lVar6 + 0x18) + fVar1;
  fVar24 = local_88 * local_88;
  fVar28 = fStack_84 * fStack_84;
  fVar29 = fStack_80 * fStack_80;
  fVar33 = *(float *)(param_3 + 0x10);
  auVar22._0_4_ = (fVar33 + fStack_5c) * (fVar33 + fStack_5c);
  auVar22._4_4_ = (fVar33 + fStack_5c) * (fVar33 + fStack_5c);
  auVar22._8_4_ = (fVar33 + fStack_5c) * (fVar33 + fStack_5c);
  auVar22._12_4_ = (fVar33 + fStack_5c) * (fVar33 + fStack_5c);
  auVar25._0_4_ = fVar29 + fVar28 + fVar24;
  auVar25._4_4_ = fVar29 + fVar28 + fVar24;
  auVar25._8_4_ = fVar29 + fVar28 + fVar24;
  auVar26._12_4_ = fVar29 + fVar28 + fVar24;
  auVar26._0_12_ = auVar25;
  if (auVar25._0_4_ < auVar22._0_4_) {
    fVar33 = 0.0;
    fVar24 = 0.0;
    fVar28 = 0.0;
    fVar29 = 0.0;
    if (auVar25._0_4_ <= 0.0) {
      local_68 = local_68 - local_78[0];
      fStack_64 = fStack_64 - local_78[1];
      fStack_60 = fStack_60 - local_78[2];
      fVar30 = local_68 * local_68;
      fVar31 = fStack_64 * fStack_64;
      fVar32 = local_68 * local_68 + fStack_60 * fStack_60;
      uVar21 = -(uint)(fVar31 + fVar30 < fVar32 + 0.0);
      fStack_80 = (float)((uint)local_68 &
                         -(uint)(fVar31 + fVar30 < fStack_60 * fStack_60 + local_68 * local_68 + 0.0
                                ));
      fStack_84 = (float)(~-(uint)(fVar31 + fVar30 < fVar32 + 0.0) & (uint)local_68);
      local_88 = (float)((uint)-fStack_60 & uVar21 | ~uVar21 & (uint)-fStack_64);
      fVar30 = local_88 * local_88;
      fVar31 = fStack_84 * fStack_84;
      fVar32 = fStack_80 * fStack_80;
      auVar23._0_4_ = fVar31 + fVar30;
      auVar23._4_4_ = fVar31 + fVar30;
      auVar23._8_4_ = fVar31 + fVar30;
      auVar23._12_4_ = fVar31 + fVar30;
      auVar25._0_4_ = fVar32 + auVar23._0_4_;
      auVar25._4_4_ = fVar32 + auVar23._4_4_;
      auVar25._8_4_ = fVar32 + auVar23._8_4_;
      auVar27._12_4_ = fVar32 + auVar23._12_4_;
      auVar27._0_12_ = auVar25;
      auVar22 = rsqrtps(auVar23,auVar27);
      fVar30 = auVar22._0_4_;
      fVar31 = auVar22._4_4_;
      fVar32 = auVar22._8_4_;
      fVar30 = fVar30 * (float)0x3f000000 * ((float)0x40400000 - auVar25._0_4_ * fVar30 * fVar30);
      fVar31 = fVar31 * (float)0x3f000000 * ((float)0x40400000 - auVar25._4_4_ * fVar31 * fVar31);
      fVar32 = fVar32 * (float)0x3f000000 * ((float)0x40400000 - auVar25._8_4_ * fVar32 * fVar32);
    }
    else {
      auVar22 = rsqrtps(auVar22,auVar26);
      fVar33 = auVar22._0_4_;
      fVar24 = auVar22._4_4_;
      fVar28 = auVar22._8_4_;
      fVar29 = auVar22._12_4_;
      fVar30 = fVar33 * (float)0x3f000000 * ((float)0x40400000 - auVar25._0_4_ * fVar33 * fVar33);
      fVar31 = fVar24 * (float)0x3f000000 * ((float)0x40400000 - auVar25._4_4_ * fVar24 * fVar24);
      fVar32 = fVar28 * (float)0x3f000000 * ((float)0x40400000 - auVar25._8_4_ * fVar28 * fVar28);
      fVar33 = auVar25._0_4_ * fVar30;
      fVar24 = auVar25._4_4_ * fVar31;
      fVar28 = auVar25._8_4_ * fVar32;
      fVar29 = auVar26._12_4_ *
               fVar29 * (float)0x3f000000 * ((float)0x40400000 - auVar26._12_4_ * fVar29 * fVar29);
    }
    fStack_5c = fVar29 - fStack_5c;
    local_68 = (float)(~-(uint)(auVar25._0_4_ <= 0.0) & (uint)fVar30) * local_88;
    fStack_64 = (float)(~-(uint)(auVar25._4_4_ <= 0.0) & (uint)fVar31) * fStack_84;
    fStack_60 = (float)(~-(uint)(auVar25._8_4_ <= 0.0) & (uint)fVar32) * fStack_80;
    local_78[0] = (fVar1 - fVar33) * local_68 + *(float *)(lVar5 + 0x30);
    local_78[1] = (fVar1 - fVar24) * fStack_64 + *(float *)(lVar5 + 0x34);
    local_78[2] = (fVar1 - fVar28) * fStack_60 + *(float *)(lVar5 + 0x38);
    local_78[3] = (fVar1 - fVar29) * fStack_5c + *(float *)(lVar5 + 0x3c);
    local_58 = local_68;
    fStack_54 = fStack_64;
    fStack_50 = fStack_60;
    fStack_4c = fStack_5c;
    local_48 = param_1;
    local_40 = param_2;
    (**(code **)(*(long *)param_4 + 0x10))(param_4,local_78);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

