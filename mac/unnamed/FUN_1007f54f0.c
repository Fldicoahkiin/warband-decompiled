// FUN_1007f54f0  macOS 0x1007f54f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f54f0(int param_1,int param_2,ulong param_3,ulong param_4,int param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  auVar8 = _DAT_100b46100;
  iVar9 = 1;
  if (0 < param_2) {
    iVar9 = param_2;
  }
  switch(param_1) {
  case 0xb:
  case 0x20:
    break;
  case 0xc:
  case 0xd:
    iVar9 = iVar9 << 2;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    iVar9 = iVar9 * 0xc;
    break;
  case 0x11:
  case 0x12:
    iVar9 = iVar9 << 4;
    break;
  default:
    iVar9 = 0;
  }
  if (param_5 < 0) {
    param_5 = iVar9;
  }
  if (param_5 <= iVar9) {
    if (param_1 == 0x20) {
      if (0 < param_5) {
        uVar15 = (ulong)(param_5 - 1);
        uVar10 = uVar15 + 1 & 0x1fffffff8;
        uVar16 = 0;
        if ((uVar10 != 0) &&
           ((param_3 + uVar15 * 4 < param_4 || (uVar16 = 0, param_4 + uVar15 * 2 < param_3)))) {
          uVar16 = 0;
          do {
            puVar1 = (uint *)(param_3 + uVar16 * 4);
            puVar3 = (uint *)(param_3 + 0x10 + uVar16 * 4);
            auVar17._0_4_ = *puVar1 >> 0x10;
            auVar17._4_4_ = puVar1[1] >> 0x10;
            auVar17._8_4_ = puVar1[2] >> 0x10;
            auVar17._12_4_ = puVar1[3] >> 0x10;
            auVar18._0_4_ = *puVar3 >> 0x10;
            auVar18._4_4_ = puVar3[1] >> 0x10;
            auVar18._8_4_ = puVar3[2] >> 0x10;
            auVar18._12_4_ = puVar3[3] >> 0x10;
            auVar17 = pshufb(auVar17,auVar8);
            *(long *)(param_4 + uVar16 * 2) = auVar17._0_8_;
            auVar17 = pshufb(auVar18,auVar8);
            *(long *)(param_4 + 8 + uVar16 * 2) = auVar17._0_8_;
            uVar16 = uVar16 + 8;
          } while (uVar10 != uVar16);
          uVar16 = uVar10;
        }
        if (uVar15 + 1 != uVar16) {
          lVar11 = param_3 + uVar16 * 4;
          puVar13 = (undefined2 *)(param_4 + uVar16 * 2);
          param_5 = param_5 - (int)uVar16;
          do {
            *puVar13 = *(undefined2 *)(lVar11 + 2);
            lVar11 = lVar11 + 4;
            puVar13 = puVar13 + 1;
            param_5 = param_5 + -1;
          } while (param_5 != 0);
        }
      }
    }
    else if (0 < param_5) {
      uVar15 = (ulong)(param_5 - 1);
      uVar10 = uVar15 + 1 & 0x1fffffff8;
      uVar16 = 0;
      if ((uVar10 != 0) &&
         ((param_3 + uVar15 * 4 < param_4 || (uVar16 = 0, param_4 + uVar15 * 4 < param_3)))) {
        uVar16 = 0;
        do {
          puVar2 = (undefined8 *)(param_3 + uVar16 * 4);
          uVar5 = puVar2[1];
          puVar4 = (undefined8 *)(param_3 + 0x10 + uVar16 * 4);
          uVar6 = *puVar4;
          uVar7 = puVar4[1];
          puVar4 = (undefined8 *)(param_4 + uVar16 * 4);
          *puVar4 = *puVar2;
          puVar4[1] = uVar5;
          puVar2 = (undefined8 *)(param_4 + 0x10 + uVar16 * 4);
          *puVar2 = uVar6;
          puVar2[1] = uVar7;
          uVar16 = uVar16 + 8;
        } while (uVar10 != uVar16);
        uVar16 = uVar10;
      }
      if (uVar15 + 1 != uVar16) {
        puVar12 = (undefined4 *)(param_3 + uVar16 * 4);
        puVar14 = (undefined4 *)(param_4 + uVar16 * 4);
        param_5 = param_5 - (int)uVar16;
        do {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
          param_5 = param_5 + -1;
        } while (param_5 != 0);
      }
    }
  }
  return;
}

