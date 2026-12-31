// FUN_100505bd0  macOS 0x100505bd0

void FUN_100505bd0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  short sVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  int iVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  short *psVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined2 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 auVar25 [16];
  undefined1 auVar24 [16];
  undefined1 auVar23 [16];
  uint uVar33;
  uint uVar34;
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"lowerBodyBones");
  FUN_1007f31a0(local_40,param_2,"keyframedBones");
  plVar9 = (long *)FUN_1007f3230(local_40);
  plVar10 = (long *)FUN_1007f3230();
  iVar7 = (int)plVar10[1];
  uVar18 = 0;
  if (0 < iVar7) {
    lVar12 = *plVar10;
    uVar14 = (ulong)(iVar7 - 1) + 1;
    uVar15 = uVar14 & 0x1fffffff8;
    uVar18 = 0;
    uVar8 = 0;
    uVar19 = 0;
    uVar17 = 0;
    uVar22 = 0;
    uVar28 = 0;
    uVar20 = 0;
    uVar21 = 0;
    uVar16 = 0;
    if (uVar15 != 0) {
      uVar18 = 0;
      uVar8 = 0;
      uVar19 = 0;
      uVar17 = 0;
      uVar16 = 0;
      uVar22 = 0;
      uVar28 = 0;
      uVar20 = 0;
      uVar21 = 0;
      do {
        uVar2 = *(ulong *)(lVar12 + uVar16 * 2);
        uVar26 = (undefined2)(uVar2 >> 0x30);
        auVar25._8_4_ = 0;
        auVar25._0_8_ = uVar2;
        auVar25._12_2_ = uVar26;
        auVar25._14_2_ = uVar26;
        uVar26 = (undefined2)(uVar2 >> 0x20);
        auVar24._12_4_ = auVar25._12_4_;
        auVar24._8_2_ = 0;
        auVar24._0_8_ = uVar2;
        auVar24._10_2_ = uVar26;
        auVar23._10_6_ = auVar24._10_6_;
        auVar23._8_2_ = uVar26;
        auVar23._0_8_ = uVar2;
        uVar26 = (undefined2)(uVar2 >> 0x10);
        auVar5._4_8_ = auVar23._8_8_;
        auVar5._2_2_ = uVar26;
        auVar5._0_2_ = uVar26;
        uVar27 = auVar5._0_4_ >> 0x10;
        uVar29 = auVar23._8_4_ >> 0x10;
        uVar3 = *(ulong *)(lVar12 + 8 + uVar16 * 2);
        uVar26 = (undefined2)(uVar3 >> 0x30);
        auVar32._8_4_ = 0;
        auVar32._0_8_ = uVar3;
        auVar32._12_2_ = uVar26;
        auVar32._14_2_ = uVar26;
        uVar26 = (undefined2)(uVar3 >> 0x20);
        auVar31._12_4_ = auVar32._12_4_;
        auVar31._8_2_ = 0;
        auVar31._0_8_ = uVar3;
        auVar31._10_2_ = uVar26;
        auVar30._10_6_ = auVar31._10_6_;
        auVar30._8_2_ = uVar26;
        auVar30._0_8_ = uVar3;
        uVar26 = (undefined2)(uVar3 >> 0x10);
        auVar6._4_8_ = auVar30._8_8_;
        auVar6._2_2_ = uVar26;
        auVar6._0_2_ = uVar26;
        uVar33 = auVar6._0_4_ >> 0x10;
        uVar34 = auVar30._8_4_ >> 0x10;
        uVar35 = -(uint)((int)uVar18 < (int)(short)uVar2);
        uVar36 = -(uint)((int)uVar8 < (int)uVar27);
        uVar37 = -(uint)((int)uVar19 < (int)uVar29);
        uVar38 = -(uint)((int)uVar17 < auVar24._12_4_ >> 0x10);
        uVar39 = -(uint)((int)uVar22 < (int)(short)uVar3);
        uVar40 = -(uint)((int)uVar28 < (int)uVar33);
        uVar41 = -(uint)((int)uVar20 < (int)uVar34);
        uVar42 = -(uint)((int)uVar21 < auVar31._12_4_ >> 0x10);
        uVar18 = ~uVar35 & uVar18 | (int)(short)uVar2 & uVar35;
        uVar8 = ~uVar36 & uVar8 | uVar27 & uVar36;
        uVar19 = ~uVar37 & uVar19 | uVar29 & uVar37;
        uVar17 = ~uVar38 & uVar17 | auVar24._12_4_ >> 0x10 & uVar38;
        uVar22 = ~uVar39 & uVar22 | (int)(short)uVar3 & uVar39;
        uVar28 = ~uVar40 & uVar28 | uVar33 & uVar40;
        uVar20 = ~uVar41 & uVar20 | uVar34 & uVar41;
        uVar21 = ~uVar42 & uVar21 | auVar31._12_4_ >> 0x10 & uVar42;
        uVar16 = uVar16 + 8;
      } while (uVar15 != uVar16);
      uVar16 = uVar15;
    }
    uVar22 = ~-(uint)((int)uVar22 < (int)uVar18) & uVar22 |
             uVar18 & -(uint)((int)uVar22 < (int)uVar18);
    uVar28 = ~-(uint)((int)uVar28 < (int)uVar8) & uVar28 | uVar8 & -(uint)((int)uVar28 < (int)uVar8)
    ;
    uVar8 = ~-(uint)((int)uVar20 < (int)uVar19) & uVar20 |
            uVar19 & -(uint)((int)uVar20 < (int)uVar19);
    uVar17 = ~-(uint)((int)uVar21 < (int)uVar17) & uVar21 |
             uVar17 & -(uint)((int)uVar21 < (int)uVar17);
    uVar18 = -(uint)((int)uVar8 < (int)uVar22);
    uVar19 = -(uint)((int)uVar17 < (int)uVar28);
    uVar8 = ~uVar18 & uVar8 | uVar22 & uVar18;
    uVar18 = ~uVar19 & uVar17 | uVar28 & uVar19;
    if ((int)uVar18 < (int)uVar8) {
      uVar18 = uVar8;
    }
    if (uVar14 != uVar16) {
      iVar7 = iVar7 - (int)uVar16;
      psVar13 = (short *)(lVar12 + uVar16 * 2);
      do {
        if ((int)uVar18 <= (int)*psVar13) {
          uVar18 = (int)*psVar13;
        }
        psVar13 = psVar13 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  uVar8 = uVar18 + 1;
  *(uint *)((long)plVar9 + 0xc) = uVar8;
  iVar7 = (int)(uVar18 + 0x20) >> 5;
  *(int *)(plVar9 + 1) = iVar7;
  if (iVar7 != 0) {
    pvVar11 = _pthread_getspecific(DAT_103b88b88);
    lVar12 = (**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x10))
                       (*(long **)((long)pvVar11 + 0x58),iVar7 << 2);
    *plVar9 = lVar12;
    FUN_10080c4d0(lVar12,0,(int)plVar9[1] << 2);
    (**(code **)(*param_3 + 0x30))(param_3,*plVar9,(int)plVar9[1] << 2,0x1b);
    if (0 < (int)plVar10[1]) {
      lVar12 = 0;
      do {
        sVar4 = *(short *)(*plVar10 + lVar12 * 2);
        puVar1 = (uint *)(*plVar9 + (long)((int)sVar4 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)sVar4 & 0x1f);
        lVar12 = lVar12 + 1;
      } while ((int)lVar12 < (int)plVar10[1]);
    }
    uVar8 = *(uint *)((long)plVar9 + 0xc);
  }
  *(uint *)((long)plVar9 + 0xc) = uVar8 | 0x80000000;
  return;
}

