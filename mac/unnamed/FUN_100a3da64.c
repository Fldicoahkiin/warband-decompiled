// FUN_100a3da64  macOS 0x100a3da64

void FUN_100a3da64(long *param_1,float *param_2,float *param_3,int *param_4,uint param_5,
                  void *param_6,int *param_7)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  ulong auStack_10038 [8193];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar7 = *param_1;
  iVar9 = 0;
  iVar8 = 0;
  if (param_1[1] != lVar7) {
    uVar10 = 0;
    iVar11 = 0;
    iVar8 = 0;
    iVar9 = 0;
    do {
      plVar3 = *(long **)(lVar7 + uVar10 * 8);
      if ((*(uint *)((long)plVar3 + 0xc) & param_5) == 0) {
        pfVar5 = (float *)(**(code **)(*plVar3 + 0x58))();
        pfVar6 = (float *)(**(code **)(**(long **)(*param_1 + uVar10 * 8) + 0x60))();
        if (*param_4 == 0) {
          if ((((*param_2 <= *pfVar6) && (*pfVar5 <= *param_3)) && (param_2[1] <= pfVar6[1])) &&
             (pfVar5[1] <= param_3[1])) goto LAB_100a3dae7;
        }
        else if ((((*param_2 <= *pfVar6) && (*pfVar5 <= *param_3)) &&
                 ((param_2[1] <= pfVar6[1] &&
                  ((pfVar5[1] <= param_3[1] && (param_2[2] <= pfVar6[2])))))) &&
                (pfVar5[2] <= param_3[2])) {
LAB_100a3dae7:
          lVar7 = *param_1;
          if (iVar9 < *param_7) {
            uVar10 = *(ulong *)(lVar7 + uVar10 * 8);
            uVar2 = *(ulong *)((long)param_6 + (long)iVar9 * 8);
            if (uVar10 < uVar2) goto LAB_100a3db33;
            if (uVar10 == uVar2) {
              auStack_10038[iVar8] = uVar10;
              iVar9 = iVar9 + 1;
              goto LAB_100a3db45;
            }
            auStack_10038[iVar8] = uVar2;
            iVar9 = iVar9 + 1;
          }
          else {
            uVar10 = *(ulong *)(lVar7 + uVar10 * 8);
LAB_100a3db33:
            auStack_10038[iVar8] = uVar10;
LAB_100a3db45:
            iVar11 = iVar11 + 1;
          }
          iVar8 = iVar8 + 1;
          goto LAB_100a3dc67;
        }
        iVar11 = iVar11 + 1;
        lVar7 = *param_1;
      }
      else {
        iVar11 = iVar11 + 1;
      }
LAB_100a3dc67:
      uVar10 = (ulong)iVar11;
    } while (uVar10 < (ulong)(param_1[1] - lVar7 >> 3));
  }
  iVar11 = *param_7;
  if (iVar9 < iVar11) {
    iVar4 = iVar9 + 1;
    if (iVar9 + 1 <= iVar11) {
      iVar4 = iVar11;
    }
    _memcpy(auStack_10038 + iVar8,(void *)((long)param_6 + (long)iVar9 * 8),
            (ulong)(uint)((iVar4 + -1) - iVar9) * 8 + 8);
    iVar8 = (iVar8 + iVar11) - iVar9;
  }
  *param_7 = iVar8;
  if (0 < iVar8) {
    _memcpy(param_6,auStack_10038,(ulong)(iVar8 - 1) * 8 + 8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

