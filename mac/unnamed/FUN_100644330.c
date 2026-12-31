// FUN_100644330  macOS 0x100644330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100644330(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  char *pcVar3;
  ushort uVar4;
  int *piVar5;
  uint *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar22 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar23 [16];
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"numberOfTransformTracks");
  iVar14 = 0;
  piVar5 = (int *)FUN_1007f3290(local_40,0);
  iVar2 = *piVar5;
  FUN_1007f31a0(local_50,param_1,"staticMaskIdx");
  puVar6 = (uint *)FUN_1007f3290(local_50,0);
  uVar11 = (ulong)*puVar6;
  FUN_1007f31a0(local_60,param_1,"dataBuffer");
  puVar7 = (undefined8 *)FUN_1007f3250(local_60,0);
  pcVar3 = (char *)*puVar7;
  bVar16 = false;
  if (uVar11 == 4) {
    bVar16 = *pcVar3 != '\0';
  }
  FUN_1007f31a0(local_70,param_2,"numStaticTransformDOFs");
  FUN_1007f31a0(local_80,param_2,"numDynamicTransformDOFs");
  iVar9 = 0;
  if (iVar2 != 0) {
    if (bVar16) {
      puVar15 = (ushort *)(pcVar3 + uVar11);
      iVar14 = 0;
      iVar9 = iVar2;
      do {
        uVar4 = *puVar15 >> 8;
        iVar13 = iVar14 + 3;
        if ((uVar4 & 3) != 2) {
          iVar13 = iVar14;
        }
        iVar18 = iVar13 + 4;
        if ((uVar4 & 0xc) != 8) {
          iVar18 = iVar13;
        }
        iVar14 = iVar18 + 3;
        if ((uVar4 & 0x30) != 0x20) {
          iVar14 = iVar18;
        }
        puVar15 = puVar15 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      puVar15 = (ushort *)(pcVar3 + uVar11);
      iVar14 = 0;
      iVar9 = iVar2;
      do {
        uVar4 = *puVar15;
        iVar13 = iVar14 + 3;
        if ((uVar4 & 3) != 2) {
          iVar13 = iVar14;
        }
        iVar18 = iVar13 + 4;
        if ((uVar4 & 0xc) != 8) {
          iVar18 = iVar13;
        }
        iVar14 = iVar18 + 3;
        if ((uVar4 & 0x30) != 0x20) {
          iVar14 = iVar18;
        }
        puVar15 = puVar15 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (bVar16) {
      puVar15 = (ushort *)(pcVar3 + uVar11);
      iVar9 = 0;
      iVar13 = iVar2;
      do {
        uVar4 = *puVar15;
        iVar9 = (uint)((uVar4 & 0xff) >> 7) + iVar9 + (uVar4 >> 0xe & 1) + (uint)(uVar4 >> 0xf) +
                ((uVar4 & 0xff) & 1) + ((uVar4 & 0xff) >> 1 & 1) + ((uVar4 & 0xff) >> 2 & 1) +
                ((uVar4 & 0xff) >> 3 & 1) + ((uVar4 & 0xff) >> 4 & 1) + ((uVar4 & 0xff) >> 5 & 1) +
                ((uVar4 & 0xff) >> 6 & 1);
        puVar15 = puVar15 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    else {
      uVar8 = (ulong)(iVar2 - 1) + 1;
      uVar10 = uVar8 & 0x1fffffffc;
      auVar17 = (undefined1  [16])0x0;
      uVar12 = 0;
      if (uVar10 != 0) {
        auVar17 = (undefined1  [16])0x0;
        uVar12 = 0;
        do {
          uVar1 = *(ulong *)(pcVar3 + uVar12 * 2 + uVar11);
          auVar22._8_4_ = 0;
          auVar22._0_8_ = uVar1;
          auVar22._12_2_ = (short)(uVar1 >> 0x30);
          auVar22._14_2_ = auVar17._6_2_;
          auVar21._12_4_ = auVar22._12_4_;
          auVar21._8_2_ = 0;
          auVar21._0_8_ = uVar1;
          auVar21._10_2_ = auVar17._4_2_;
          auVar20._10_6_ = auVar21._10_6_;
          auVar20._8_2_ = (short)(uVar1 >> 0x20);
          auVar20._0_8_ = uVar1;
          auVar23._8_8_ = auVar20._8_8_;
          auVar23._6_2_ = auVar17._2_2_;
          auVar23._4_2_ = (short)(uVar1 >> 0x10);
          auVar23._0_2_ = (undefined2)uVar1;
          auVar23._2_2_ = auVar17._0_2_;
          auVar23 = auVar23 & _DAT_100b38ae0;
          uVar24 = auVar23._0_4_;
          uVar25 = auVar23._4_4_;
          uVar26 = auVar23._8_4_;
          uVar27 = auVar23._12_4_;
          iVar9 = auVar17._4_4_;
          iVar13 = auVar17._8_4_;
          iVar18 = auVar17._12_4_;
          auVar17._0_4_ =
               (uVar24 >> 0xf) + auVar17._0_4_ + (uVar24 >> 6 & 1) + (uVar24 >> 7 & 1) +
               (uVar24 >> 8 & 1) + (uVar24 >> 9 & 1) + (uVar24 >> 10 & 1) + (uVar24 >> 0xb & 1) +
               (uVar24 >> 0xc & 1) + (uVar24 >> 0xd & 1) + (uVar24 >> 0xe & 1);
          auVar17._4_4_ =
               (uVar25 >> 0xf) + iVar9 + (uVar25 >> 6 & 1) + (uVar25 >> 7 & 1) + (uVar25 >> 8 & 1) +
               (uVar25 >> 9 & 1) + (uVar25 >> 10 & 1) + (uVar25 >> 0xb & 1) + (uVar25 >> 0xc & 1) +
               (uVar25 >> 0xd & 1) + (uVar25 >> 0xe & 1);
          auVar17._8_4_ =
               (uVar26 >> 0xf) + iVar13 + (uVar26 >> 6 & 1) + (uVar26 >> 7 & 1) + (uVar26 >> 8 & 1)
               + (uVar26 >> 9 & 1) + (uVar26 >> 10 & 1) + (uVar26 >> 0xb & 1) + (uVar26 >> 0xc & 1)
               + (uVar26 >> 0xd & 1) + (uVar26 >> 0xe & 1);
          auVar17._12_4_ =
               (uVar27 >> 0xf) + iVar18 + (uVar27 >> 6 & 1) + (uVar27 >> 7 & 1) + (uVar27 >> 8 & 1)
               + (uVar27 >> 9 & 1) + (uVar27 >> 10 & 1) + (uVar27 >> 0xb & 1) + (uVar27 >> 0xc & 1)
               + (uVar27 >> 0xd & 1) + (uVar27 >> 0xe & 1);
          uVar12 = uVar12 + 4;
        } while (uVar10 != uVar12);
        uVar12 = uVar10;
      }
      auVar19._0_4_ = auVar17._8_4_ + auVar17._0_4_;
      auVar19._4_4_ = auVar17._12_4_ + auVar17._4_4_;
      auVar19._8_4_ = auVar17._8_4_ * 2;
      auVar19._12_4_ = auVar17._12_4_ * 2;
      auVar17 = phaddd(auVar19,auVar19);
      iVar9 = auVar17._0_4_;
      if (uVar8 != uVar12) {
        iVar13 = iVar2 - (int)uVar12;
        puVar15 = (ushort *)(pcVar3 + uVar11 + uVar12 * 2);
        do {
          uVar4 = *puVar15;
          iVar9 = (uint)(uVar4 >> 0xf) + iVar9 + (uVar4 >> 6 & 1) + (uVar4 >> 7 & 1) +
                  (uVar4 >> 8 & 1) + (uVar4 >> 9 & 1) + (uVar4 >> 10 & 1) + (uVar4 >> 0xb & 1) +
                  (uVar4 >> 0xc & 1) + (uVar4 >> 0xd & 1) + (uVar4 >> 0xe & 1);
          puVar15 = puVar15 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
  }
  piVar5 = (int *)FUN_1007f3290(local_70,0);
  *piVar5 = (iVar2 * 10 - iVar14) - iVar9;
  piVar5 = (int *)FUN_1007f3290(local_80,0);
  *piVar5 = iVar9;
  return;
}

