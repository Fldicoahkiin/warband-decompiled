// hkBvTreeAgent3::calcAabbAndQueryTree(hkpCdBody const&, hkpCdBody const&, hkTransformf const&, hkVector4f const&, hkpProcessCollisionInput const&, hkAabb*, unsigned int*, int)  macOS 0x10088dea0

ulong FUN_10088dea0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,float *param_4,
                   long param_5,float *param_6,long param_7,int param_8)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  uint uVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  
  fVar27 = *(float *)(param_5 + 0x10) * 0.5;
  pfVar1 = (float *)param_2[2];
  fVar28 = *param_4;
  fVar21 = param_4[1];
  fVar13 = param_4[2];
  fVar19 = pfVar1[2] * fVar13 + pfVar1[1] * fVar21 + *pfVar1 * fVar28;
  fVar20 = pfVar1[6] * fVar13 + pfVar1[5] * fVar21 + pfVar1[4] * fVar28;
  fVar28 = fVar13 * pfVar1[10] + fVar21 * pfVar1[9] + fVar28 * pfVar1[8];
  fVar21 = fVar28;
  if (*(int *)(*(long *)(param_5 + 0x70) + 0x10) == 0) {
    (**(code **)(*(long *)*param_1 + 0x30))
              (*(float *)(param_5 + 0x10) * 0.5,(long *)*param_1,param_3,&local_58);
    fVar29 = (float)local_48._0_4_ - local_58;
    fVar31 = (float)local_48._4_4_ - fStack_54;
    fVar24 = (float)uStack_40 - fStack_50;
    fVar25 = uStack_40._4_4_ - fStack_4c;
    fVar13 = (float)local_48._0_4_;
    fVar16 = (float)local_48._4_4_;
    fVar15 = (float)uStack_40;
    fVar26 = uStack_40._4_4_;
  }
  else {
    lVar2 = param_1[2];
    fVar13 = *(float *)(lVar2 + 0xa0);
    fVar16 = pfVar1[0x27];
    fVar15 = fVar16 * fVar16 * pfVar1[0x28];
    (**(code **)(*(long *)*param_1 + 0x30))
              ((*(float *)(lVar2 + 0x9c) + fVar16) * fVar13 + fVar27 + fVar15,(long *)*param_1,
               param_3,&local_58);
    fVar15 = fVar13 + fVar27 + fVar15;
    pfVar3 = (float *)param_2[2];
    fVar16 = *(float *)(lVar2 + 0x50) - pfVar3[0xc];
    fVar13 = *(float *)(lVar2 + 0x54) - pfVar3[0xd];
    fVar26 = *(float *)(lVar2 + 0x58) - pfVar3[0xe];
    fVar31 = pfVar3[2] * fVar26 + pfVar3[1] * fVar13 + *pfVar3 * fVar16;
    fVar29 = pfVar3[6] * fVar26 + pfVar3[5] * fVar13 + pfVar3[4] * fVar16;
    fVar13 = fVar26 * pfVar3[10] + fVar13 * pfVar3[9] + fVar16 * pfVar3[8];
    auVar17._0_4_ = fVar31 + fVar15;
    auVar17._4_4_ = fVar29 + fVar15;
    auVar17._8_4_ = fVar13 + fVar15;
    auVar17._12_4_ = fVar13 + 0.0;
    if (local_58 <= fVar31 - fVar15) {
      local_58 = fVar31 - fVar15;
    }
    if (fStack_54 <= fVar29 - fVar15) {
      fStack_54 = fVar29 - fVar15;
    }
    if (fStack_50 <= fVar13 - fVar15) {
      fStack_50 = fVar13 - fVar15;
    }
    if (fStack_4c <= fVar13) {
      fStack_4c = fVar13;
    }
    auVar17 = minps(_local_48,auVar17);
    fVar16 = fVar28;
    if (0.0 < pfVar1[0x27]) {
      fVar21 = *(float *)(param_5 + 0x68) * pfVar1[0x17];
      fVar19 = fVar19 + fVar21 * ((fVar29 - pfVar1[0x21]) * pfVar1[0x26] -
                                 (fVar13 - pfVar1[0x22]) * pfVar1[0x25]);
      fVar20 = fVar20 + fVar21 * ((fVar13 - pfVar1[0x22]) * pfVar1[0x24] -
                                 pfVar1[0x26] * (fVar31 - pfVar1[0x20]));
      fVar16 = fVar28 + fVar21 * ((fVar31 - pfVar1[0x20]) * pfVar1[0x25] -
                                 (fVar29 - pfVar1[0x21]) * pfVar1[0x24]);
      fVar21 = fVar28 + fVar21 * 0.0;
    }
    fVar29 = auVar17._0_4_ - local_58;
    fVar31 = auVar17._4_4_ - fStack_54;
    fVar24 = auVar17._8_4_ - fStack_50;
    fVar25 = auVar17._12_4_ - fStack_4c;
    fVar28 = 0.0;
    if (fVar19 <= 0.0) {
      fVar28 = fVar19;
    }
    fVar13 = 0.0;
    if (fVar20 <= 0.0) {
      fVar13 = fVar20;
    }
    fVar15 = 0.0;
    if (fVar16 <= 0.0) {
      fVar15 = fVar16;
    }
    fVar26 = 0.0;
    if (fVar21 <= 0.0) {
      fVar26 = fVar21;
    }
    auVar30._4_4_ = fVar20;
    auVar30._0_4_ = fVar19;
    auVar30._8_4_ = fVar16;
    auVar30._12_4_ = fVar21;
    auVar30 = maxps(ZEXT816(0),auVar30);
    local_58 = local_58 + fVar28;
    fStack_54 = fVar13 + fStack_54;
    fStack_50 = fVar15 + fStack_50;
    fStack_4c = fVar26 + fStack_4c;
    local_48._0_4_ = auVar30._0_4_ + auVar17._0_4_;
    local_48._4_4_ = auVar30._4_4_ + auVar17._4_4_;
    uStack_40._0_4_ = auVar30._8_4_ + auVar17._8_4_;
    uStack_40._4_4_ = auVar30._12_4_ + auVar17._12_4_;
    fVar28 = fVar16;
    fVar13 = (float)local_48._0_4_;
    fVar16 = (float)local_48._4_4_;
    fVar15 = (float)uStack_40;
    fVar26 = uStack_40._4_4_;
  }
  if (param_6 != (float *)0x0) {
    bVar6 = 2;
    if (fStack_54 < param_6[1]) {
      bVar6 = 0;
    }
    bVar10 = 4;
    if (fStack_50 < param_6[2]) {
      bVar10 = 0;
    }
    bVar9 = 2;
    if (param_6[5] < fVar16) {
      bVar9 = 0;
    }
    bVar11 = 4;
    if (param_6[6] < fVar15) {
      bVar11 = 0;
    }
    if ((byte)((bVar9 | fVar13 <= param_6[4] | bVar11) & (bVar6 | *param_6 <= local_58 | bVar10)) ==
        7) {
      return 0xffffffff;
    }
    auVar4._4_4_ = fVar20;
    auVar4._0_4_ = fVar19;
    auVar4._8_4_ = fVar28;
    auVar4._12_4_ = fVar21;
    auVar17 = minps(ZEXT816(0),auVar4);
    auVar5._4_4_ = fVar20;
    auVar5._0_4_ = fVar19;
    auVar5._8_4_ = fVar28;
    auVar5._12_4_ = fVar21;
    auVar30 = maxps(ZEXT816(0),auVar5);
    auVar18._0_4_ = auVar30._0_4_ * -2.0;
    auVar18._4_4_ = auVar30._4_4_ * -2.0;
    auVar18._8_4_ = auVar30._8_4_ * -2.0;
    auVar18._12_4_ = auVar30._12_4_ * -2.0;
    auVar14._0_4_ = auVar17._0_4_ * -2.0;
    auVar14._4_4_ = auVar17._4_4_ * -2.0;
    auVar14._8_4_ = auVar17._8_4_ * -2.0;
    auVar14._12_4_ = auVar17._12_4_ * -2.0;
    auVar22._0_4_ = fVar29 * 0.4;
    auVar22._4_4_ = fVar31 * 0.4;
    auVar22._8_4_ = fVar24 * 0.4;
    auVar22._12_4_ = fVar25 * 0.4;
    auVar17 = minps(auVar14,auVar22);
    auVar23._0_4_ = -auVar22._0_4_;
    auVar23._4_4_ = -auVar22._4_4_;
    auVar23._8_4_ = -auVar22._8_4_;
    auVar23._12_4_ = -auVar22._12_4_;
    auVar30 = maxps(auVar18,auVar23);
    local_58 = (local_58 - fVar27) + auVar30._0_4_;
    fStack_54 = (fStack_54 - fVar27) + auVar30._4_4_;
    fStack_50 = (fStack_50 - fVar27) + auVar30._8_4_;
    fStack_4c = fStack_4c + auVar30._12_4_;
    local_48._4_4_ = auVar17._4_4_ + fVar27 + fVar16;
    local_48._0_4_ = auVar17._0_4_ + fVar27 + fVar13;
    uStack_40._0_4_ = auVar17._8_4_ + fVar27 + fVar15;
    uStack_40._4_4_ = auVar17._12_4_ + fVar26 + 0.0;
    *(ulong *)param_6 = CONCAT44(fStack_54,local_58);
    *(ulong *)(param_6 + 2) = CONCAT44(fStack_4c,fStack_50);
    *(undefined1 (*) [8])(param_6 + 4) = local_48;
    *(undefined8 *)(param_6 + 6) = uStack_40;
  }
  uVar8 = (**(code **)(*(long *)*param_2 + 0xa8))((long *)*param_2,&local_58,param_7,param_8);
  if (param_8 <= (int)uVar8) {
    uVar7 = (**(code **)(**(long **)(param_5 + 0x18) + 0x48))
                      (*(long **)(param_5 + 0x18),param_5,param_1,param_2,*param_2,&local_58,param_7
                       ,param_8);
    uVar12 = param_8 - 1U;
    if ((int)uVar7 <= (int)(param_8 - 1U)) {
      uVar12 = uVar7;
    }
    uVar8 = (ulong)uVar12;
  }
  *(undefined4 *)(param_7 + (long)(int)uVar8 * 4) = 0xffffffff;
  return uVar8;
}

