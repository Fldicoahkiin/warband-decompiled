// FUN_100966170  macOS 0x100966170

/* WARNING: Type propagation algorithm not settling */

void FUN_100966170(long *param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  char *******pppppppcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *******pppppppcVar12;
  char *******pppppppcVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 local_168 [8];
  char *******local_160 [2];
  char ******local_150 [16];
  undefined1 local_d0 [8];
  char *******local_c8 [2];
  char ******local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar5 = *param_1;
  lVar7 = param_1[1];
  if (lVar7 != lVar5) {
    iVar11 = 1;
    uVar15 = 0;
    do {
      uVar1 = uVar15 + 1;
      if (uVar1 < (ulong)(lVar7 - lVar5 >> 2)) {
        uVar14 = (ulong)iVar11;
        do {
          switch(param_2) {
          case 1:
            lVar6 = *(long *)(DAT_1018450c0 + 0x141a8);
            lVar7 = (long)*(int *)(lVar5 + uVar15 * 4) * 0x1070;
            if (*(char *)(lVar6 + lVar7) == '\0') {
              lVar5 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0x1d0 + lVar7);
              lVar7 = lVar6 + 8 + lVar7;
              if (lVar5 != 0) {
                lVar7 = lVar5;
              }
              lVar6 = *(long *)(DAT_1018450c0 + 0x141a8);
              lVar5 = *param_1;
            }
            else {
              lVar7 = lVar6 + 8 + lVar7;
            }
            pcVar10 = (char *)(lVar7 + 8);
            if (*(char **)(lVar7 + 8) != (char *)0x0) {
              pcVar10 = *(char **)(lVar7 + 8);
            }
            lVar5 = (long)*(int *)(lVar5 + uVar14 * 4) * 0x1070;
            if (*(char *)(lVar6 + lVar5) == '\0') {
              lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0x1d0 + lVar5);
              lVar5 = lVar6 + 8 + lVar5;
              if (lVar7 != 0) {
                lVar5 = lVar7;
              }
            }
            else {
              lVar5 = lVar6 + 8 + lVar5;
            }
            pcVar9 = (char *)(lVar5 + 8);
            if (*(char **)(lVar5 + 8) != (char *)0x0) {
              pcVar9 = *(char **)(lVar5 + 8);
            }
            iVar4 = _strcmp(pcVar10,pcVar9);
            if (iVar4 < 1) goto switchD_100966208_default;
            goto LAB_100966604;
          case 2:
            lVar6 = *(long *)(DAT_1018450c0 + 0x141f8);
            lVar8 = (long)*(int *)(lVar5 + uVar15 * 4) * 0xd48;
            lVar7 = lVar6 + lVar8;
            if (*(char *)(lVar6 + 0x98 + lVar8) == '\0') {
              lVar5 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0xa0 + lVar8);
              if (lVar5 != 0) {
                lVar7 = lVar5;
              }
              lVar6 = *(long *)(DAT_1018450c0 + 0x141f8);
              lVar5 = *param_1;
            }
            pcVar10 = (char *)(lVar7 + 8);
            if (*(char **)(lVar7 + 8) != (char *)0x0) {
              pcVar10 = *(char **)(lVar7 + 8);
            }
            lVar7 = (long)*(int *)(lVar5 + uVar14 * 4) * 0xd48;
            lVar5 = lVar6 + lVar7;
            if (*(char *)(lVar6 + 0x98 + lVar7) == '\0') {
              lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar6 + 0xa0 + lVar7);
LAB_1009665d8:
              if (lVar7 != 0) {
                lVar5 = lVar7;
              }
            }
            goto LAB_1009665df;
          case 3:
            lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(lVar5 + uVar15 * 4));
            if (DAT_1014b3744 == '\0') {
              if (*(char *)(lVar5 + 0xa8) == '\0') {
                lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar5 + 0xb0);
                lVar5 = lVar5 + 0x10;
                if (lVar7 != 0) {
                  lVar5 = lVar7;
                }
              }
              else {
                lVar5 = lVar5 + 0x10;
              }
            }
            else {
              lVar5 = lVar5 + 0xb0;
            }
            pcVar10 = (char *)(lVar5 + 8);
            if (*(char **)(lVar5 + 8) != (char *)0x0) {
              pcVar10 = *(char **)(lVar5 + 8);
            }
            lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(*param_1 + uVar14 * 4));
            if (DAT_1014b3744 == '\0') {
              if (*(char *)(lVar5 + 0xa8) == '\0') {
                lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar5 + 0xb0);
                lVar5 = lVar5 + 0x10;
                goto LAB_1009665d8;
              }
              lVar5 = lVar5 + 0x10;
            }
            else {
              lVar5 = lVar5 + 0xb0;
            }
LAB_1009665df:
            pcVar9 = (char *)(lVar5 + 8);
            if (*(char **)(lVar5 + 8) != (char *)0x0) {
              pcVar9 = *(char **)(lVar5 + 8);
            }
            iVar4 = _strcmp(pcVar10,pcVar9);
            break;
          case 4:
            FUN_100ab21e6(local_d0,*(long *)(DAT_1018450c0 + 0x14218) + 0x260 +
                                   (long)*(int *)(lVar5 + uVar15 * 4) * 0xda0);
            pppppppcVar13 = local_c8[0];
            if (local_c8[0] == (char *******)0x0) {
              pppppppcVar13 = (char *******)local_c8;
            }
            FUN_100ab21e6(local_168,
                          *(long *)(DAT_1018450c0 + 0x14218) + 0x260 +
                          (long)*(int *)(*param_1 + uVar14 * 4) * 0xda0);
            pppppppcVar3 = local_160[0];
            pppppppcVar12 = local_160[0];
            if (local_160[0] == (char *******)0x0) {
              pppppppcVar12 = (char *******)local_160;
            }
            iVar4 = _strcmp((char *)pppppppcVar13,(char *)pppppppcVar12);
            if (pppppppcVar3 != local_150) {
              _free(pppppppcVar3);
            }
            if (local_c8[0] != local_b8) {
              _free(local_c8[0]);
            }
            break;
          case 5:
            lVar7 = *(long *)(DAT_1018450c0 + 0x14228);
            lVar5 = (long)*(int *)(lVar5 + uVar15 * 4) * 0xb90;
            lVar6 = FUN_1009094bc(&DAT_1014652a0,lVar7 + 0x130 + lVar5);
            lVar5 = lVar7 + lVar5;
            if (lVar6 != 0) {
              lVar5 = lVar6;
            }
            pcVar10 = (char *)(lVar5 + 8);
            if (*(char **)(lVar5 + 8) != (char *)0x0) {
              pcVar10 = *(char **)(lVar5 + 8);
            }
            lVar5 = *(long *)(DAT_1018450c0 + 0x14228);
            lVar6 = (long)*(int *)(*param_1 + uVar14 * 4) * 0xb90;
            lVar7 = FUN_1009094bc(&DAT_1014652a0,lVar5 + 0x130 + lVar6);
            lVar5 = lVar5 + lVar6;
            if (lVar7 != 0) {
              lVar5 = lVar7;
            }
            pcVar9 = (char *)(lVar5 + 8);
            if (*(char **)(lVar5 + 8) != (char *)0x0) {
              pcVar9 = *(char **)(lVar5 + 8);
            }
            iVar4 = _strcmp(pcVar10,pcVar9);
            break;
          default:
            goto switchD_100966208_default;
          }
          if (0 < iVar4) {
LAB_100966604:
            lVar5 = *param_1;
            uVar2 = *(undefined4 *)(lVar5 + uVar15 * 4);
            *(undefined4 *)(lVar5 + uVar15 * 4) = *(undefined4 *)(lVar5 + uVar14 * 4);
            *(undefined4 *)(lVar5 + uVar14 * 4) = uVar2;
          }
switchD_100966208_default:
          uVar14 = uVar14 + 1;
          lVar5 = *param_1;
          lVar7 = param_1[1];
        } while (uVar14 < (ulong)(lVar7 - lVar5 >> 2));
      }
      iVar11 = iVar11 + 1;
      uVar15 = uVar1;
    } while (uVar1 < (ulong)(lVar7 - lVar5 >> 2));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

