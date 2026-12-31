// hkVariantDataUtil::convertTypeToTypeArray(hkClassMember::Type, void const*, hkClassMember::Type, void*, int)  macOS 0x1007f81e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f81e0(int param_1,ulong param_2,int param_3,ulong param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  short sVar4;
  short sVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  ushort *puVar10;
  undefined2 *puVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long *plVar15;
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar25 [16];
  undefined1 auVar24 [16];
  undefined1 auVar23 [16];
  undefined1 auVar22 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulong local_148;
  ulong local_140;
  undefined1 local_138 [256];
  long local_38;
  
  plVar15 = (long *)PTR____stack_chk_guard_100c10798;
  auVar21 = _DAT_100b46470;
  auVar16 = _DAT_100b46460;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_1 == param_3) {
    lVar6 = FUN_1007fcbd0(param_1);
    FUN_10080c4b0(param_4,param_2,*(short *)(lVar6 + 0x10) * param_5);
  }
  else if (param_1 < 0x20) {
    switch(param_1) {
    case 1:
      FUN_1007f6310(param_2,param_3,param_4,param_5);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      if (param_3 == 1) {
        FUN_1007f7690(param_1,param_2,param_4,param_5);
      }
      else {
        lVar6 = FUN_1007fcbd0(param_1);
        lVar9 = FUN_1007fcbd0(param_3);
        sVar4 = *(short *)(lVar6 + 0x10);
        sVar5 = *(short *)(lVar9 + 0x10);
        if (sVar4 == sVar5) {
          FUN_10080c4b0(param_4,param_2,sVar4 * param_5);
          plVar15 = (long *)PTR____stack_chk_guard_100c10798;
        }
        else {
          plVar15 = (long *)PTR____stack_chk_guard_100c10798;
          if (0 < param_5) {
            local_148 = param_2;
            local_140 = param_4;
            do {
              iVar14 = param_5;
              if (0x40 < param_5) {
                iVar14 = 0x40;
              }
              FUN_1007f5b90(param_1,local_148,local_138,iVar14);
              FUN_1007f6e90(local_138,param_3,local_140,iVar14);
              local_148 = local_148 + (long)((int)sVar4 << 6);
              local_140 = local_140 + (long)((int)sVar5 << 6);
              param_5 = param_5 - iVar14;
              plVar15 = (long *)PTR____stack_chk_guard_100c10798;
            } while (0 < param_5);
          }
        }
      }
      break;
    case 7:
      FUN_1007f6e90(param_2,param_3,param_4,param_5);
      break;
    case 8:
      FUN_1007f7a00(param_2,param_3,param_4,param_5);
      break;
    case 9:
    case 10:
      FUN_1007f66b0(param_2,param_3,param_4,param_5);
      break;
    case 0xb:
      if ((param_3 == 0x20) && (0 < param_5)) {
        uVar13 = (ulong)(param_5 - 1);
        uVar7 = uVar13 + 1 & 0x1fffffff8;
        uVar12 = 0;
        if ((uVar7 != 0) &&
           ((param_2 + uVar13 * 4 < param_4 || (uVar12 = 0, param_4 + uVar13 * 2 < param_2)))) {
          uVar12 = 0;
          do {
            puVar1 = (uint *)(param_2 + uVar12 * 4);
            puVar2 = (uint *)(param_2 + 0x10 + uVar12 * 4);
            auVar21._0_4_ = *puVar1 >> 0x10;
            auVar21._4_4_ = puVar1[1] >> 0x10;
            auVar21._8_4_ = puVar1[2] >> 0x10;
            auVar21._12_4_ = puVar1[3] >> 0x10;
            auVar27._0_4_ = *puVar2 >> 0x10;
            auVar27._4_4_ = puVar2[1] >> 0x10;
            auVar27._8_4_ = puVar2[2] >> 0x10;
            auVar27._12_4_ = puVar2[3] >> 0x10;
            auVar21 = pshufb(auVar21,auVar16);
            *(long *)(param_4 + uVar12 * 2) = auVar21._0_8_;
            auVar21 = pshufb(auVar27,auVar16);
            *(long *)(param_4 + 8 + uVar12 * 2) = auVar21._0_8_;
            uVar12 = uVar12 + 8;
          } while (uVar7 != uVar12);
          uVar12 = uVar7;
        }
        if (uVar13 + 1 != uVar12) {
          lVar6 = param_2 + uVar12 * 4;
          puVar11 = (undefined2 *)(param_4 + uVar12 * 2);
          param_5 = param_5 - (int)uVar12;
          do {
            *puVar11 = *(undefined2 *)(lVar6 + 2);
            lVar6 = lVar6 + 4;
            puVar11 = puVar11 + 1;
            param_5 = param_5 + -1;
          } while (param_5 != 0);
        }
      }
    }
  }
  else if (((param_1 == 0x20) && (param_3 == 0xb)) && (0 < param_5)) {
    uVar13 = (ulong)(param_5 - 1);
    uVar7 = uVar13 + 1 & 0x1fffffff8;
    uVar12 = 0;
    if ((uVar7 != 0) &&
       ((param_2 + uVar13 * 2 < param_4 || (uVar12 = 0, param_4 + uVar13 * 4 < param_2)))) {
      uVar12 = 0;
      do {
        uVar3 = *(ulong *)(param_2 + uVar12 * 2);
        auVar19._8_4_ = 0;
        auVar19._0_8_ = uVar3;
        auVar19._12_2_ = (short)(uVar3 >> 0x30);
        auVar19._14_2_ = auVar21._6_2_;
        auVar18._12_4_ = auVar19._12_4_;
        auVar18._8_2_ = 0;
        auVar18._0_8_ = uVar3;
        auVar18._10_2_ = auVar21._4_2_;
        auVar17._10_6_ = auVar18._10_6_;
        auVar17._8_2_ = (short)(uVar3 >> 0x20);
        auVar17._0_8_ = uVar3;
        auVar16._8_8_ = auVar17._8_8_;
        auVar16._6_2_ = auVar21._2_2_;
        auVar16._0_4_ = (uint)uVar3;
        auVar16._4_2_ = (short)(uVar3 >> 0x10);
        auVar20._4_12_ = auVar16._4_12_;
        auVar20._0_4_ = auVar16._0_4_ & 0xffff;
        uVar3 = *(ulong *)(param_2 + 8 + uVar12 * 2);
        auVar25._8_4_ = 0;
        auVar25._0_8_ = uVar3;
        auVar25._12_2_ = (short)(uVar3 >> 0x30);
        auVar25._14_2_ = auVar21._6_2_;
        auVar24._12_4_ = auVar25._12_4_;
        auVar24._8_2_ = 0;
        auVar24._0_8_ = uVar3;
        auVar24._10_2_ = auVar21._4_2_;
        auVar23._10_6_ = auVar24._10_6_;
        auVar23._8_2_ = (short)(uVar3 >> 0x20);
        auVar23._0_8_ = uVar3;
        auVar22._8_8_ = auVar23._8_8_;
        auVar22._6_2_ = auVar21._2_2_;
        auVar22._0_4_ = (uint)uVar3;
        auVar22._4_2_ = (short)(uVar3 >> 0x10);
        auVar26._4_12_ = auVar22._4_12_;
        auVar26._0_4_ = auVar22._0_4_ & 0xffff;
        auVar20 = auVar20 & auVar21;
        auVar26 = auVar26 & auVar21;
        piVar8 = (int *)(param_4 + uVar12 * 4);
        *piVar8 = auVar20._0_4_ << 0x10;
        piVar8[1] = auVar20._4_4_ << 0x10;
        piVar8[2] = auVar20._8_4_ << 0x10;
        piVar8[3] = auVar20._12_4_ << 0x10;
        piVar8 = (int *)(param_4 + 0x10 + uVar12 * 4);
        *piVar8 = auVar26._0_4_ << 0x10;
        piVar8[1] = auVar26._4_4_ << 0x10;
        piVar8[2] = auVar26._8_4_ << 0x10;
        piVar8[3] = auVar26._12_4_ << 0x10;
        uVar12 = uVar12 + 8;
      } while (uVar7 != uVar12);
      uVar12 = uVar7;
    }
    if (uVar13 + 1 != uVar12) {
      piVar8 = (int *)(param_4 + uVar12 * 4);
      puVar10 = (ushort *)(param_2 + uVar12 * 2);
      param_5 = param_5 - (int)uVar12;
      do {
        *piVar8 = (uint)*puVar10 << 0x10;
        piVar8 = piVar8 + 1;
        puVar10 = puVar10 + 1;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  if (*plVar15 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

