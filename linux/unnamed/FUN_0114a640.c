// FUN_0114a640  Linux 0x114a640

void FUN_0114a640(undefined1 (*param_1) [16],undefined8 *param_2)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar8;
  undefined1 auVar7 [16];
  int iVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar22;
  int iVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulong uVar28;
  undefined1 local_28 [16];
  ulong local_18;
  
  auVar5 = *param_1;
  auVar6 = param_1[1];
  iVar16 = auVar5._4_4_ >> 0x1f;
  auVar18._0_8_ = CONCAT44(iVar16,iVar16);
  auVar18._8_4_ = auVar5._12_4_ >> 0x1f;
  auVar18._12_4_ = auVar18._8_4_;
  iVar16 = auVar6._4_4_ >> 0x1f;
  auVar11._0_8_ = CONCAT44(iVar16,iVar16);
  auVar11._8_4_ = auVar6._12_4_ >> 0x1f;
  auVar11._12_4_ = auVar11._8_4_;
  auVar19._0_8_ = auVar18._0_8_ << 0x32;
  auVar19._8_8_ = auVar18._8_8_ << 0x32;
  auVar21._0_8_ = auVar11._0_8_ << 0x32;
  auVar21._8_8_ = auVar11._8_8_ << 0x32;
  auVar14._0_8_ = auVar5._0_8_ >> 0xe;
  auVar14._8_8_ = auVar5._8_8_ >> 0xe;
  auVar5._0_8_ = auVar6._0_8_ >> 0xe;
  auVar5._8_8_ = auVar6._8_8_ >> 0xe;
  local_28 = auVar14 | auVar19;
  auVar5 = auVar5 | auVar21;
  auVar26._8_8_ = -local_28._8_8_;
  auVar26._0_8_ = -local_28._0_8_;
  iVar16 = auVar5._4_4_ >> 0x1f;
  iVar12 = auVar5._12_4_ >> 0x1f;
  local_18 = auVar5._0_8_;
  auVar25._8_8_ = -auVar5._8_8_;
  auVar25._0_8_ = -local_18;
  iVar22 = local_28._4_4_ >> 0x1f;
  iVar23 = local_28._12_4_ >> 0x1f;
  auVar10._4_4_ = iVar23;
  auVar10._0_4_ = iVar22;
  auVar10._8_4_ = iVar23;
  auVar10._12_4_ = iVar23;
  auVar9._8_8_ = auVar10._8_8_;
  auVar9._4_4_ = iVar22;
  auVar9._0_4_ = iVar22;
  auVar20._4_4_ = iVar16;
  auVar20._0_4_ = iVar16;
  auVar20._8_4_ = iVar12;
  auVar20._12_4_ = iVar12;
  auVar11 = auVar9 & auVar26 | ~auVar9 & local_28;
  auVar21 = auVar20 & auVar25 | ~auVar20 & auVar5;
  lVar17 = auVar21._0_8_;
  auVar15._8_8_ = lVar17;
  auVar15._0_8_ = lVar17;
  auVar6._4_4_ = auVar11._4_4_ >> 0x1f;
  auVar6._12_4_ = auVar11._12_4_ >> 0x1f;
  auVar6._0_4_ = auVar6._4_4_;
  auVar6._8_4_ = auVar6._12_4_;
  auVar24._4_4_ = auVar21._4_4_ >> 0x1f;
  auVar24._0_4_ = auVar24._4_4_;
  auVar24._8_4_ = auVar24._4_4_;
  auVar24._12_4_ = auVar24._4_4_;
  auVar27._4_4_ = (int)(auVar11._0_8_ - lVar17 >> 0x3f);
  auVar27._12_4_ = (int)(auVar11._8_8_ - lVar17 >> 0x3f);
  auVar27._0_4_ = auVar27._4_4_;
  auVar27._8_4_ = auVar27._12_4_;
  auVar6 = (auVar6 & auVar15 | ~auVar6 & auVar11) & (auVar24 ^ auVar6) |
           ~(auVar24 ^ auVar6) & (auVar15 & auVar27 | ~auVar27 & auVar11);
  uVar3 = auVar6._0_8_;
  uVar8 = auVar6._8_8_;
  iVar16 = auVar6._4_4_ >> 0x1f;
  iVar12 = auVar6._12_4_ >> 0x1f;
  uVar13 = CONCAT44(iVar16,iVar16);
  uVar2 = CONCAT44(iVar12,iVar12) ^ uVar13;
  iVar16 = (int)((long)(uVar3 - uVar8) >> 0x3f);
  uVar28 = CONCAT44(iVar16,iVar16);
  uVar2 = (uVar13 & uVar8 | ~uVar13 & uVar3) & uVar2 | ~uVar2 & (uVar8 & uVar28 | ~uVar28 & uVar3);
  iVar16 = (int)uVar2;
  iVar12 = (int)(uVar2 >> 0x20);
  auVar7._0_4_ = -(uint)(auVar11._0_4_ == iVar16 && auVar11._4_4_ == iVar12);
  auVar7._4_4_ = -(uint)(auVar11._8_4_ == iVar16 && auVar11._12_4_ == iVar12);
  auVar7._8_4_ = -(uint)(auVar21._0_4_ == iVar16 && auVar21._4_4_ == iVar12);
  auVar7._12_4_ = 0;
  iVar16 = movmskps(iVar16,auVar7);
  cVar1 = hkVector4Comparison_maskToFirstIndex[iVar16];
  if (cVar1 == '\x02') {
    uVar2 = local_18;
  }
  else if (cVar1 == '\x03') {
    uVar2 = auVar5._8_8_;
  }
  else {
    uVar2 = local_28._8_8_;
    if (cVar1 != '\x01') {
      uVar2 = local_28._0_8_;
    }
  }
  uVar3 = ((long)uVar2 >> 0x3f ^ uVar2) - ((long)uVar2 >> 0x3f);
  iVar16 = 0;
  if (uVar3 != 0) {
    lVar17 = 0x3f;
    if (uVar3 != 0) {
      for (; uVar3 >> lVar17 == 0; lVar17 = lVar17 + -1) {
      }
    }
    iVar12 = 0x21 - ((uint)lVar17 ^ 0x3f);
    iVar16 = 0;
    if (-1 < iVar12) {
      iVar16 = iVar12;
    }
  }
  if ((long)uVar2 < 0) {
    local_28 = auVar26;
    local_18 = -local_18;
  }
  bVar4 = (byte)iVar16;
  *param_2 = CONCAT44((int)((long)local_28._8_8_ >> (bVar4 & 0x3f)),
                      (int)((long)local_28._0_8_ >> (bVar4 & 0x3f)));
  param_2[1] = (long)local_18 >> (bVar4 & 0x3f) & 0xffffffff;
  return;
}

