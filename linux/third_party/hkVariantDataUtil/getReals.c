// hkVariantDataUtil::getReals(hkClassMember::Type, int, void const*, hkArray<unsigned char, hkContainerHeapAllocator>&)  Linux 0x1104610

/* hkVariantDataUtil::getReals(hkClassMember::Type, int, void const*, hkArray<unsigned char,
   hkContainerHeapAllocator>&) */

ulong hkVariantDataUtil::getReals(int param_1,undefined8 param_2,ulong param_3,ulong *param_4)

{
  undefined1 auVar1 [16];
  short sVar2;
  ulong uVar3;
  undefined1 auVar4 [14];
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined8 uVar7;
  undefined1 auVar8 [12];
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  
  uVar11 = calcNumReals();
  uVar9 = (uint)uVar11;
  if ((int)uVar9 < 1) {
    return 0;
  }
  if (param_1 != 0x20) {
    return param_3;
  }
  iVar18 = uVar9 * 4;
  uVar10 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar10 < iVar18) {
    iVar13 = uVar10 * 2;
    if (iVar13 <= iVar18) {
      iVar13 = iVar18;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar13,1);
  }
  uVar3 = *param_4;
  uVar10 = (uint)(uVar11 >> 3);
  *(int *)(param_4 + 1) = iVar18;
  uVar16 = uVar10 * 8;
  if ((param_3 < uVar3 + (long)(int)uVar9 * 4 && uVar3 < param_3 + (long)(int)uVar9 * 2 || uVar9 < 8
      ) || ((uVar11 >> 3 & 0x1fffffff) == 0)) {
    uVar16 = 0;
  }
  else {
    lVar12 = 0;
    uVar14 = 0;
    do {
      auVar1 = *(undefined1 (*) [16])(param_3 + lVar12);
      uVar14 = uVar14 + 1;
      auVar21._0_12_ = auVar1._0_12_;
      auVar21._12_2_ = auVar1._6_2_;
      auVar21._14_2_ = -(ushort)(auVar1._6_2_ < 0);
      auVar20._12_4_ = auVar21._12_4_;
      auVar20._0_10_ = auVar1._0_10_;
      auVar20._10_2_ = -(ushort)(auVar1._4_2_ < 0);
      auVar19._10_6_ = auVar20._10_6_;
      auVar19._0_8_ = auVar1._0_8_;
      auVar19._8_2_ = auVar1._4_2_;
      auVar6._2_10_ = (unkuint10)auVar19._8_8_ << 0x10;
      auVar6._0_2_ = auVar1._2_2_;
      uVar7 = CONCAT26(-(ushort)(auVar1._12_2_ < SUB162((undefined1  [16])0x0,0xc)),
                       CONCAT24(auVar1._12_2_,(uint)auVar1._10_2_));
      auVar8._8_2_ = auVar1._14_2_;
      auVar8._0_8_ = uVar7;
      auVar8._10_2_ = -(ushort)(auVar1._14_2_ < SUB162((undefined1  [16])0x0,0xe));
      auVar4._2_12_ = auVar6;
      auVar4._0_2_ = auVar1._0_2_;
      auVar5._2_4_ = (uint)auVar1._10_2_ << 0x10;
      auVar5._0_2_ = auVar1._8_2_;
      auVar5._6_4_ = (int)((ulong)uVar7 >> 0x20) << 0x10;
      auVar5._10_4_ = auVar8._8_4_ << 0x10;
      auVar5._14_2_ = 0;
      piVar15 = (int *)(uVar3 + lVar12 * 2);
      *piVar15 = auVar4._0_4_ << 0x10;
      piVar15[1] = auVar6._0_4_ << 0x10;
      piVar15[2] = auVar19._8_4_ << 0x10;
      piVar15[3] = auVar20._12_4_ << 0x10;
      *(undefined1 (*) [16])(uVar3 + 0x10 + lVar12 * 2) = auVar5 << 0x10;
      lVar12 = lVar12 + 0x10;
    } while (uVar14 < (uVar10 & 0x1fffffff));
    if (uVar9 == uVar16) {
      return uVar3;
    }
  }
  psVar17 = (short *)(param_3 + (long)(int)uVar16 * 2);
  piVar15 = (int *)(uVar3 + (long)(int)uVar16 * 4);
  do {
    sVar2 = *psVar17;
    uVar16 = uVar16 + 1;
    psVar17 = psVar17 + 1;
    *piVar15 = (int)sVar2 << 0x10;
    piVar15 = piVar15 + 1;
  } while ((int)uVar16 < (int)uVar9);
  return uVar3;
}

