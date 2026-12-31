// FUN_100979d8c  macOS 0x100979d8c

void FUN_100979d8c(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int local_48 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = *(int *)(param_1 + 0xb64);
  if (0 < (long)iVar1) {
    iVar2 = *(int *)(param_1 + 0xb60);
    lVar10 = 0;
    do {
      if (0 < iVar2) {
        lVar9 = 0;
        do {
          lVar3 = 0;
          do {
            iVar4 = (&DAT_100b4f0a0)[(long)(int)(&DAT_100b4f090)[lVar3] * 2] + (int)lVar9;
            iVar6 = -1;
            if (-1 < iVar4) {
              iVar5 = (&DAT_100b4f0a4)[(long)(int)(&DAT_100b4f090)[lVar3] * 2] + (int)lVar10;
              if (((iVar5 <= iVar1) && (iVar4 <= iVar2)) && (-1 < iVar5)) {
                uVar8 = 0;
                uVar7 = 0;
                do {
                  lVar11 = uVar8 * 4;
                  uVar8 = uVar8 + 1;
                  if (0.4 < *(float *)(param_1 + 0xbbc +
                                       ((long)((&DAT_100b4f0a4)
                                               [(long)(int)(&DAT_100b4f090)[lVar3] * 2] +
                                              (int)lVar10) * 0x25 + (long)iVar4 * 0x2447) * 4 +
                                      lVar11)) {
                    uVar7 = uVar8 & 0xffffffff;
                  }
                  iVar6 = (int)uVar7;
                } while (uVar8 != 0xe);
              }
            }
            local_48[lVar3] = iVar6;
            lVar3 = lVar3 + 1;
          } while (lVar3 != 4);
          lVar11 = lVar9 * 28000 + param_1;
          lVar3 = lVar10 * 0x70;
          if (*(int *)(lVar3 + 0x8e51e4 + lVar11) == 0) {
            iVar4 = local_48[2];
            if (local_48[2] < 1) {
              iVar4 = local_48[3];
            }
            iVar6 = local_48[3];
            iVar5 = local_48[1];
            if (local_48[3] < 1) {
              iVar6 = local_48[0];
            }
          }
          else {
            iVar4 = local_48[3];
            if (0 < local_48[2]) {
              iVar4 = local_48[2];
            }
            iVar6 = local_48[2];
            iVar5 = local_48[0];
            if (0 < local_48[1]) {
              iVar6 = local_48[1];
            }
          }
          if (0 < iVar5) {
            iVar6 = iVar5;
            iVar4 = iVar5;
          }
          *(int *)(lVar3 + 0x8e51ec + lVar11) = iVar4;
          *(int *)(lVar3 + 0x8e51e8 + lVar11) = iVar6;
          lVar9 = lVar9 + 1;
        } while (lVar9 != iVar2);
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != iVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

