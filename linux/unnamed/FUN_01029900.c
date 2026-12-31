// FUN_01029900  Linux 0x1029900

void FUN_01029900(long *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long in_FS_OFFSET;
  int local_838 [256];
  int aiStack_438 [258];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < (int)param_1[1]) {
    lVar7 = 0;
    iVar8 = 0;
    iVar6 = 0;
    do {
      lVar4 = *param_1;
      uVar2 = *(uint *)(lVar4 + lVar7);
      if ((uVar2 & 0xfffffff) < 0x1e) {
        if (uVar2 < 0x12) {
          if ((0x398d0UL >> ((ulong)uVar2 & 0x3f) & 1) == 0) {
            if (uVar2 != 5) goto LAB_01029940;
            if (iVar8 == 0) {
              FUN_01029770("Warning: Unmatched else_try.");
            }
            else {
              iVar3 = aiStack_438[iVar8 + -1] + 1;
              if (iVar3 < iVar6) {
                piVar5 = (int *)(lVar4 + 0x90 + (long)iVar3 * 0x98);
                piVar1 = (int *)(lVar4 + 0x128 +
                                ((long)iVar3 + (ulong)(uint)((iVar6 + -2) - aiStack_438[iVar8 + -1])
                                ) * 0x98);
                do {
                  while (*piVar5 < 0) {
                    *piVar5 = iVar6;
                    piVar5 = piVar5 + 0x26;
                    if (piVar5 == piVar1) goto LAB_01029b20;
                  }
                  piVar5 = piVar5 + 0x26;
                } while (piVar5 != piVar1);
              }
LAB_01029b20:
              aiStack_438[iVar8 + -1] = iVar6;
            }
          }
          else {
            local_838[iVar8] = iVar6;
            aiStack_438[iVar8] = iVar6;
            iVar8 = iVar8 + 1;
          }
        }
        else {
LAB_01029940:
          if (uVar2 == 3) {
            if (iVar8 == 0) {
              if (rgl_config._196_4_ != 0) {
                FUN_01029770("Warning: Unmatched try_end");
              }
            }
            else {
              iVar8 = iVar8 + -1;
              iVar3 = local_838[iVar8];
              if (iVar3 < iVar6) {
                piVar5 = (int *)(lVar4 + 0x90 + (long)iVar3 * 0x98);
                do {
                  if (*piVar5 < 0) {
                    *piVar5 = iVar6;
                  }
                  piVar5 = piVar5 + 0x26;
                } while (piVar5 != (int *)(lVar4 + 0x128 +
                                          ((long)iVar3 + (ulong)(uint)((iVar6 + -1) - iVar3)) * 0x98
                                          ));
              }
            }
          }
        }
      }
      iVar3 = (int)param_1[1];
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 0x98;
    } while (iVar6 < iVar3);
    if (0 < iVar3) {
      lVar7 = *param_1;
      piVar5 = (int *)(lVar7 + 0x90);
      do {
        if (*piVar5 < 0) {
          *piVar5 = iVar3;
        }
        piVar5 = piVar5 + 0x26;
      } while ((int *)(lVar7 + 0x128 + (ulong)(iVar3 - 1) * 0x98) != piVar5);
    }
  }
  lVar7 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined1 *)((long)param_1 + 0xc) = 1;
  if (local_30 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

