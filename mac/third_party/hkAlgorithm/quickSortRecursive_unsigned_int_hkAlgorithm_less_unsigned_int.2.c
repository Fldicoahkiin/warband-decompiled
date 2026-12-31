// void hkAlgorithm::quickSortRecursive<unsigned int, hkAlgorithm::less<unsigned int>>(unsigned int*, int, int, hkAlgorithm::less<unsigned int>)  macOS 0x1008a9740

undefined8
FUN_1008a9740(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,float *param_4,long param_5
             ,float *param_6,undefined8 param_7)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  
  pfVar1 = (float *)param_2[2];
  fVar24 = *param_4;
  fVar19 = param_4[1];
  fVar12 = param_4[2];
  fVar16 = pfVar1[2] * fVar12 + pfVar1[1] * fVar19 + *pfVar1 * fVar24;
  fVar17 = pfVar1[6] * fVar12 + pfVar1[5] * fVar19 + pfVar1[4] * fVar24;
  fVar24 = fVar12 * pfVar1[10] + fVar19 * pfVar1[9] + fVar24 * pfVar1[8];
  fVar12 = *(float *)(param_5 + 0x10) * 0.5;
  fVar19 = fVar24;
  if (*(int *)(*(long *)(param_5 + 0x70) + 0x10) == 0) {
    (**(code **)(*(long *)*param_1 + 0x30))((long *)*param_1,param_3,&local_58);
    fVar26 = (float)local_48._0_4_ - local_58;
    fVar28 = (float)local_48._4_4_ - fStack_54;
    fVar22 = (float)uStack_40 - fStack_50;
    fVar23 = uStack_40._4_4_ - fStack_4c;
    fVar10 = (float)local_48._0_4_;
    fVar13 = (float)local_48._4_4_;
    fVar18 = (float)uStack_40;
    fVar25 = uStack_40._4_4_;
  }
  else {
    lVar2 = param_1[2];
    fVar10 = *(float *)(lVar2 + 0xa0);
    fVar13 = pfVar1[0x27];
    fVar18 = fVar13 * fVar13 * pfVar1[0x28];
    (**(code **)(*(long *)*param_1 + 0x30))
              ((*(float *)(lVar2 + 0x9c) + fVar13) * fVar10 + fVar18 + fVar12,(long *)*param_1,
               param_3,&local_58);
    fVar18 = fVar10 + fVar12 + fVar18;
    pfVar3 = (float *)param_2[2];
    fVar13 = *(float *)(lVar2 + 0x50) - pfVar3[0xc];
    fVar10 = *(float *)(lVar2 + 0x54) - pfVar3[0xd];
    fVar25 = *(float *)(lVar2 + 0x58) - pfVar3[0xe];
    fVar28 = pfVar3[2] * fVar25 + pfVar3[1] * fVar10 + *pfVar3 * fVar13;
    fVar26 = pfVar3[6] * fVar25 + pfVar3[5] * fVar10 + pfVar3[4] * fVar13;
    fVar10 = fVar25 * pfVar3[10] + fVar10 * pfVar3[9] + fVar13 * pfVar3[8];
    auVar14._0_4_ = fVar28 + fVar18;
    auVar14._4_4_ = fVar26 + fVar18;
    auVar14._8_4_ = fVar10 + fVar18;
    auVar14._12_4_ = fVar10 + 0.0;
    if (local_58 <= fVar28 - fVar18) {
      local_58 = fVar28 - fVar18;
    }
    if (fStack_54 <= fVar26 - fVar18) {
      fStack_54 = fVar26 - fVar18;
    }
    if (fStack_50 <= fVar10 - fVar18) {
      fStack_50 = fVar10 - fVar18;
    }
    if (fStack_4c <= fVar10) {
      fStack_4c = fVar10;
    }
    auVar14 = minps(_local_48,auVar14);
    fVar13 = fVar24;
    if (0.0 < pfVar1[0x27]) {
      fVar19 = *(float *)(param_5 + 0x68) * pfVar1[0x17];
      fVar16 = fVar16 + fVar19 * ((fVar26 - pfVar1[0x21]) * pfVar1[0x26] -
                                 (fVar10 - pfVar1[0x22]) * pfVar1[0x25]);
      fVar17 = fVar17 + fVar19 * ((fVar10 - pfVar1[0x22]) * pfVar1[0x24] -
                                 pfVar1[0x26] * (fVar28 - pfVar1[0x20]));
      fVar13 = fVar24 + fVar19 * ((fVar28 - pfVar1[0x20]) * pfVar1[0x25] -
                                 (fVar26 - pfVar1[0x21]) * pfVar1[0x24]);
      fVar19 = fVar24 + fVar19 * 0.0;
    }
    fVar26 = auVar14._0_4_ - local_58;
    fVar28 = auVar14._4_4_ - fStack_54;
    fVar22 = auVar14._8_4_ - fStack_50;
    fVar23 = auVar14._12_4_ - fStack_4c;
    fVar24 = 0.0;
    if (fVar16 <= 0.0) {
      fVar24 = fVar16;
    }
    fVar10 = 0.0;
    if (fVar17 <= 0.0) {
      fVar10 = fVar17;
    }
    fVar18 = 0.0;
    if (fVar13 <= 0.0) {
      fVar18 = fVar13;
    }
    fVar25 = 0.0;
    if (fVar19 <= 0.0) {
      fVar25 = fVar19;
    }
    auVar27._4_4_ = fVar17;
    auVar27._0_4_ = fVar16;
    auVar27._8_4_ = fVar13;
    auVar27._12_4_ = fVar19;
    auVar27 = maxps(ZEXT816(0),auVar27);
    local_58 = local_58 + fVar24;
    fStack_54 = fVar10 + fStack_54;
    fStack_50 = fVar18 + fStack_50;
    fStack_4c = fVar25 + fStack_4c;
    local_48._0_4_ = auVar27._0_4_ + auVar14._0_4_;
    local_48._4_4_ = auVar27._4_4_ + auVar14._4_4_;
    uStack_40._0_4_ = auVar27._8_4_ + auVar14._8_4_;
    uStack_40._4_4_ = auVar27._12_4_ + auVar14._12_4_;
    fVar24 = fVar13;
    fVar10 = (float)local_48._0_4_;
    fVar13 = (float)local_48._4_4_;
    fVar18 = (float)uStack_40;
    fVar25 = uStack_40._4_4_;
  }
  if (param_6 != (float *)0x0) {
    bVar6 = 2;
    if (fStack_54 < param_6[1]) {
      bVar6 = 0;
    }
    bVar8 = 4;
    if (fStack_50 < param_6[2]) {
      bVar8 = 0;
    }
    bVar7 = 2;
    if (param_6[5] < fVar13) {
      bVar7 = 0;
    }
    bVar9 = 4;
    if (param_6[6] < fVar18) {
      bVar9 = 0;
    }
    if ((byte)((bVar7 | fVar10 <= param_6[4] | bVar9) & (bVar6 | *param_6 <= local_58 | bVar8)) == 7
       ) {
      return 1;
    }
    auVar15._0_4_ = ~-(uint)(fVar16 < 0.0) & (uint)(fVar16 * -2.0);
    auVar15._4_4_ = ~-(uint)(fVar17 < 0.0) & (uint)(fVar17 * -2.0);
    auVar15._8_4_ = ~-(uint)(fVar24 < 0.0) & (uint)(fVar24 * -2.0);
    auVar15._12_4_ = ~-(uint)(fVar19 < 0.0) & (uint)(fVar19 * -2.0);
    auVar4._8_4_ = -(uint)(fVar24 < 0.0) & 0x80000000;
    auVar4._0_8_ = CONCAT44(-(uint)(fVar17 < 0.0),-(uint)(fVar16 < 0.0)) & 0x8000000080000000;
    auVar4._12_4_ = -(uint)(fVar19 < 0.0) & 0x80000000;
    auVar11._0_4_ = ~-(uint)(0.0 < fVar16) & (uint)(fVar16 * -2.0);
    auVar11._4_4_ = ~-(uint)(0.0 < fVar17) & (uint)(fVar17 * -2.0);
    auVar11._8_4_ = ~-(uint)(0.0 < fVar24) & (uint)(fVar24 * -2.0);
    auVar11._12_4_ = ~-(uint)(0.0 < fVar19) & (uint)(fVar19 * -2.0);
    auVar5._8_4_ = -(uint)(0.0 < fVar24) & 0x80000000;
    auVar5._0_8_ = CONCAT44(-(uint)(0.0 < fVar17),-(uint)(0.0 < fVar16)) & 0x8000000080000000;
    auVar5._12_4_ = -(uint)(0.0 < fVar19) & 0x80000000;
    auVar20._0_4_ = fVar26 * 0.4;
    auVar20._4_4_ = fVar28 * 0.4;
    auVar20._8_4_ = fVar22 * 0.4;
    auVar20._12_4_ = fVar23 * 0.4;
    auVar14 = minps(auVar11 | auVar5,auVar20);
    auVar21._0_4_ = -auVar20._0_4_;
    auVar21._4_4_ = -auVar20._4_4_;
    auVar21._8_4_ = -auVar20._8_4_;
    auVar21._12_4_ = -auVar20._12_4_;
    auVar27 = maxps(auVar15 | auVar4,auVar21);
    local_58 = (local_58 - fVar12) + auVar27._0_4_;
    fStack_54 = (fStack_54 - fVar12) + auVar27._4_4_;
    fStack_50 = (fStack_50 - fVar12) + auVar27._8_4_;
    fStack_4c = fStack_4c + auVar27._12_4_;
    local_48._4_4_ = auVar14._4_4_ + fVar12 + fVar13;
    local_48._0_4_ = auVar14._0_4_ + fVar12 + fVar10;
    uStack_40._0_4_ = auVar14._8_4_ + fVar12 + fVar18;
    uStack_40._4_4_ = auVar14._12_4_ + fVar25 + 0.0;
    *(ulong *)param_6 = CONCAT44(fStack_54,local_58);
    *(ulong *)(param_6 + 2) = CONCAT44(fStack_4c,fStack_50);
    *(undefined1 (*) [8])(param_6 + 4) = local_48;
    *(undefined8 *)(param_6 + 6) = uStack_40;
  }
  (**(code **)(*(long *)*param_2 + 0x98))((long *)*param_2,&local_58,param_7);
  return 0;
}

