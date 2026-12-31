// FUN_100ae940c  macOS 0x100ae940c

void FUN_100ae940c(long *param_1)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int aiStack_838 [255];
  int aiStack_43c [257];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)((long)param_1 + 0xc) == '\0') {
    if (0 < (int)param_1[1]) {
      lVar10 = 0;
      iVar12 = -1;
      iVar13 = 0;
      do {
        lVar2 = *param_1;
        uVar1 = *(uint *)(lVar2 + lVar10 * 0x98);
        if (((uVar1 & 0xffffffe) < 0x1e) && (uVar1 < 0x12)) {
          iVar9 = (int)lVar10;
          if ((0x398d0U >> (uVar1 & 0x1f) & 1) == 0) {
            if (uVar1 == 3) {
              if (iVar13 < 1) {
                if (DAT_101465204 != 0) {
                  pcVar11 = "Warning: Unmatched try_end";
                  goto LAB_100ae9519;
                }
              }
              else {
                lVar4 = (long)iVar13;
                iVar13 = iVar13 + -1;
                lVar7 = (long)aiStack_43c[lVar4];
                lVar4 = lVar10 - lVar7;
                if (lVar4 != 0 && lVar7 <= lVar10) {
                  piVar3 = (int *)(lVar2 + 0x90 + lVar7 * 0x98);
                  do {
                    if (*piVar3 < 0) {
                      *piVar3 = iVar9;
                    }
                    piVar3 = piVar3 + 0x26;
                    lVar4 = lVar4 + -1;
                  } while (lVar4 != 0);
                }
              }
            }
            else if (uVar1 == 5) {
              if (iVar13 < 1) {
                pcVar11 = "Warning: Unmatched else_try.";
LAB_100ae9519:
                FUN_100ab7f2b(pcVar11);
              }
              else {
                lVar4 = (long)aiStack_838[(long)iVar13 + -1] + 1;
                if (lVar4 < lVar10) {
                  iVar6 = iVar12 - aiStack_838[(long)iVar13 + -1];
                  piVar3 = (int *)(lVar2 + 0x90 + lVar4 * 0x98);
                  do {
                    if (*piVar3 < 0) {
                      *piVar3 = iVar9;
                    }
                    piVar3 = piVar3 + 0x26;
                    iVar6 = iVar6 + -1;
                  } while (iVar6 != 0);
                }
                aiStack_838[(long)iVar13 + -1] = iVar9;
              }
            }
          }
          else {
            aiStack_43c[(long)iVar13 + 1] = iVar9;
            aiStack_838[iVar13] = iVar9;
            iVar13 = iVar13 + 1;
          }
        }
        lVar10 = lVar10 + 1;
        uVar1 = *(uint *)(param_1 + 1);
        iVar12 = iVar12 + 1;
      } while (lVar10 < (int)uVar1);
      if (0 < (int)uVar1) {
        uVar5 = (ulong)uVar1;
        puVar8 = (uint *)(*param_1 + 0x90);
        do {
          if ((int)*puVar8 < 0) {
            *puVar8 = uVar1;
          }
          puVar8 = puVar8 + 0x26;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    *(undefined1 *)((long)param_1 + 0xc) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

