// FUN_0118c9c0  Linux 0x118c9c0

void FUN_0118c9c0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [12];
  uint uVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  short *psVar17;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar18 [16];
  uint uVar19;
  undefined1 auVar22 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [12];
  undefined1 auVar28 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"lowerBodyBones");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"keyframedBones");
  plVar5 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  plVar6 = (long *)hkClassMemberAccessor::asRaw(ahStack_38);
  uVar2 = *(uint *)(plVar5 + 1);
  if ((int)uVar2 < 1) {
    iVar10 = 1;
    iVar11 = 1;
    goto LAB_0118cb75;
  }
  psVar17 = (short *)*plVar5;
  uVar15 = -(((uint)psVar17 & 0xf) >> 1) & 7;
  if (uVar2 < uVar15) {
    uVar15 = uVar2;
  }
  if (uVar2 < 0xb) {
    uVar15 = uVar2;
  }
  uVar9 = 0;
  uVar13 = 0;
  psVar12 = psVar17;
  if (uVar15 == 0) {
LAB_0118ca6d:
    uVar4 = uVar2 - uVar15 >> 3;
    if (uVar4 != 0) {
      pauVar16 = (undefined1 (*) [16])(psVar17 + uVar15);
      uVar8 = 0;
      auVar18._4_4_ = uVar9;
      auVar18._0_4_ = uVar9;
      auVar18._8_4_ = uVar9;
      auVar18._12_4_ = uVar9;
      do {
        auVar23 = *pauVar16;
        uVar8 = uVar8 + 1;
        pauVar16 = pauVar16 + 1;
        iVar11 = CONCAT22(-(ushort)(auVar23._8_2_ < 0),auVar23._8_2_);
        auVar27._0_8_ =
             CONCAT26(-(ushort)(auVar23._10_2_ < SUB162((undefined1  [16])0x0,10)),
                      CONCAT24(auVar23._10_2_,iVar11));
        auVar27._8_2_ = auVar23._12_2_;
        auVar27._10_2_ = -(ushort)(auVar23._12_2_ < SUB162((undefined1  [16])0x0,0xc));
        auVar28._12_2_ = auVar23._14_2_;
        auVar28._0_12_ = auVar27;
        auVar28._14_2_ = -(ushort)(auVar23._14_2_ < SUB162((undefined1  [16])0x0,0xe));
        auVar22._0_12_ = auVar23._0_12_;
        auVar22._12_2_ = auVar23._6_2_;
        auVar22._14_2_ = -(ushort)(auVar23._6_2_ < 0);
        auVar21._12_4_ = auVar22._12_4_;
        auVar21._0_10_ = auVar23._0_10_;
        auVar21._10_2_ = -(ushort)(auVar23._4_2_ < 0);
        auVar20._10_6_ = auVar21._10_6_;
        auVar20._0_8_ = auVar23._0_8_;
        auVar20._8_2_ = auVar23._4_2_;
        auVar3._4_8_ = auVar20._8_8_;
        auVar3._2_2_ = -(ushort)(auVar23._2_2_ < 0);
        auVar3._0_2_ = auVar23._2_2_;
        auVar23._0_4_ = CONCAT22(-(ushort)(auVar23._0_2_ < 0),auVar23._0_2_);
        auVar23._4_12_ = auVar3;
        auVar25._0_4_ = -(uint)(auVar23._0_4_ < iVar11);
        auVar25._4_4_ = -(uint)(auVar3._0_4_ < (int)((ulong)auVar27._0_8_ >> 0x20));
        auVar25._8_4_ = -(uint)(auVar20._8_4_ < auVar27._8_4_);
        auVar25._12_4_ = -(uint)(auVar21._12_4_ < auVar28._12_4_);
        auVar23 = ~auVar25 & auVar23 | auVar28 & auVar25;
        auVar26._0_4_ = -(uint)(auVar23._0_4_ < auVar18._0_4_);
        auVar26._4_4_ = -(uint)(auVar23._4_4_ < auVar18._4_4_);
        auVar26._8_4_ = -(uint)(auVar23._8_4_ < auVar18._8_4_);
        auVar26._12_4_ = -(uint)(auVar23._12_4_ < auVar18._12_4_);
        auVar18 = ~auVar26 & auVar23 | auVar18 & auVar26;
      } while (uVar8 < uVar4);
      uVar13 = uVar13 + uVar4 * 8;
      auVar24._0_4_ = -(uint)(auVar18._0_4_ < auVar18._8_4_);
      auVar24._4_4_ = -(uint)(auVar18._4_4_ < auVar18._12_4_);
      auVar24._8_4_ = -(uint)(auVar18._8_4_ < 0);
      auVar24._12_4_ = -(uint)(auVar18._12_4_ < 0);
      auVar18 = ~auVar24 & auVar18 | auVar18 >> 0x40 & auVar24;
      uVar9 = auVar18._0_4_;
      uVar19 = auVar18._4_4_;
      uVar8 = -(uint)((int)uVar9 < (int)uVar19);
      uVar9 = ~uVar8 & uVar9 | uVar19 & uVar8;
      if (uVar2 - uVar15 == uVar4 * 8) goto LAB_0118cb64;
    }
    psVar17 = psVar17 + (int)uVar13;
    do {
      if ((int)uVar9 < (int)*psVar17) {
        uVar9 = (int)*psVar17;
      }
      uVar13 = uVar13 + 1;
      psVar17 = psVar17 + 1;
    } while ((int)uVar13 < (int)uVar2);
  }
  else {
    do {
      if ((int)uVar9 < (int)*psVar12) {
        uVar9 = (int)*psVar12;
      }
      uVar13 = uVar13 + 1;
      psVar12 = psVar12 + 1;
    } while (uVar13 < uVar15);
    if (uVar2 != uVar15) goto LAB_0118ca6d;
  }
LAB_0118cb64:
  iVar11 = uVar9 + 1;
  iVar10 = (int)(uVar9 + 0x20) >> 5;
LAB_0118cb75:
  *(int *)(plVar6 + 1) = iVar10;
  *(int *)((long)plVar6 + 0xc) = iVar11;
  pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  *plVar6 = (long)pvVar7;
  hkString::memSet(pvVar7,0,(int)plVar6[1] << 2);
  (**(code **)(*param_3 + 0x30))(param_3,*plVar6,(int)plVar6[1] << 2,0x1b);
  lVar14 = 0;
  iVar11 = 0;
  if (0 < (int)plVar5[1]) {
    do {
      iVar11 = iVar11 + 1;
      psVar17 = (short *)(*plVar5 + lVar14);
      lVar14 = lVar14 + 2;
      puVar1 = (uint *)(*plVar6 + (long)((int)*psVar17 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)*psVar17 & 0x1f);
    } while (iVar11 < (int)plVar5[1]);
  }
  *(uint *)((long)plVar6 + 0xc) = *(uint *)((long)plVar6 + 0xc) | 0x80000000;
  return;
}

