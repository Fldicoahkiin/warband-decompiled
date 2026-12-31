// FUN_1007f56d0  macOS 0x1007f56d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_1007f56d0(int param_1,int param_2,ulong param_3,ulong *param_4)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  ulong uVar5;
  int *piVar6;
  uint uVar7;
  ulong uVar8;
  ushort *puVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar13 [16];
  undefined1 auVar17 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar22 [16];
  
  iVar10 = 1;
  if (0 < param_2) {
    iVar10 = param_2;
  }
  uVar5 = 0;
  switch(param_1) {
  case 0xb:
  case 0x20:
    goto switchD_1007f5703_caseD_b;
  case 0xc:
  case 0xd:
    iVar10 = iVar10 << 2;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    iVar10 = iVar10 * 0xc;
    break;
  case 0x11:
  case 0x12:
    iVar10 = iVar10 << 4;
    break;
  default:
    goto switchD_1007f5703_caseD_13;
  }
  uVar5 = 0;
  if (0 < iVar10) {
switchD_1007f5703_caseD_b:
    if (param_1 == 0x20) {
      iVar1 = iVar10 * 4;
      uVar7 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
      if ((int)uVar7 < iVar1) {
        iVar3 = uVar7 * 2;
        if (iVar3 < iVar1) {
          iVar3 = iVar1;
        }
        FUN_1007fb270(&DAT_103b87f60,param_4,iVar3,1);
      }
      *(int *)(param_4 + 1) = iVar1;
      auVar4 = _DAT_100b46110;
      uVar5 = *param_4;
      if (0 < iVar10) {
        uVar12 = (ulong)(iVar10 - 1);
        uVar8 = uVar12 + 1 & 0x1fffffff8;
        uVar11 = 0;
        if ((uVar8 != 0) &&
           ((param_3 + uVar12 * 2 < uVar5 || (uVar11 = 0, uVar5 + uVar12 * 4 < param_3)))) {
          uVar11 = 0;
          do {
            uVar2 = *(ulong *)(param_3 + uVar11 * 2);
            auVar16._8_4_ = 0;
            auVar16._0_8_ = uVar2;
            auVar16._12_2_ = (short)(uVar2 >> 0x30);
            auVar16._14_2_ = auVar4._6_2_;
            auVar15._12_4_ = auVar16._12_4_;
            auVar15._8_2_ = 0;
            auVar15._0_8_ = uVar2;
            auVar15._10_2_ = auVar4._4_2_;
            auVar14._10_6_ = auVar15._10_6_;
            auVar14._8_2_ = (short)(uVar2 >> 0x20);
            auVar14._0_8_ = uVar2;
            auVar13._8_8_ = auVar14._8_8_;
            auVar13._6_2_ = auVar4._2_2_;
            auVar13._0_4_ = (uint)uVar2;
            auVar13._4_2_ = (short)(uVar2 >> 0x10);
            auVar17._4_12_ = auVar13._4_12_;
            auVar17._0_4_ = auVar13._0_4_ & 0xffff;
            uVar2 = *(ulong *)(param_3 + 8 + uVar11 * 2);
            auVar21._8_4_ = 0;
            auVar21._0_8_ = uVar2;
            auVar21._12_2_ = (short)(uVar2 >> 0x30);
            auVar21._14_2_ = auVar4._6_2_;
            auVar20._12_4_ = auVar21._12_4_;
            auVar20._8_2_ = 0;
            auVar20._0_8_ = uVar2;
            auVar20._10_2_ = auVar4._4_2_;
            auVar19._10_6_ = auVar20._10_6_;
            auVar19._8_2_ = (short)(uVar2 >> 0x20);
            auVar19._0_8_ = uVar2;
            auVar18._8_8_ = auVar19._8_8_;
            auVar18._6_2_ = auVar4._2_2_;
            auVar18._0_4_ = (uint)uVar2;
            auVar18._4_2_ = (short)(uVar2 >> 0x10);
            auVar22._4_12_ = auVar18._4_12_;
            auVar22._0_4_ = auVar18._0_4_ & 0xffff;
            auVar17 = auVar17 & auVar4;
            auVar22 = auVar22 & auVar4;
            piVar6 = (int *)(uVar5 + uVar11 * 4);
            *piVar6 = auVar17._0_4_ << 0x10;
            piVar6[1] = auVar17._4_4_ << 0x10;
            piVar6[2] = auVar17._8_4_ << 0x10;
            piVar6[3] = auVar17._12_4_ << 0x10;
            piVar6 = (int *)(uVar5 + 0x10 + uVar11 * 4);
            *piVar6 = auVar22._0_4_ << 0x10;
            piVar6[1] = auVar22._4_4_ << 0x10;
            piVar6[2] = auVar22._8_4_ << 0x10;
            piVar6[3] = auVar22._12_4_ << 0x10;
            uVar11 = uVar11 + 8;
          } while (uVar8 != uVar11);
          uVar11 = uVar8;
        }
        if (uVar12 + 1 != uVar11) {
          piVar6 = (int *)(uVar5 + uVar11 * 4);
          puVar9 = (ushort *)(param_3 + uVar11 * 2);
          iVar10 = iVar10 - (int)uVar11;
          do {
            *piVar6 = (uint)*puVar9 << 0x10;
            piVar6 = piVar6 + 1;
            puVar9 = puVar9 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
      }
    }
    else {
      uVar5 = param_3;
    }
  }
switchD_1007f5703_caseD_13:
  return uVar5;
}

