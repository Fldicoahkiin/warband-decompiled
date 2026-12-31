// FUN_100900604  macOS 0x100900604

void FUN_100900604(long *param_1,uint param_2,void *param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  ulong auStack_10038 [8194];
  
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = *param_4;
  iVar9 = 0;
  if (0x1fff - iVar1 < 1) {
    iVar7 = 0;
  }
  else {
    lVar3 = *param_1;
    lVar8 = param_1[1] - lVar3;
    iVar7 = 0;
    if (lVar8 != 0) {
      uVar6 = 0;
      iVar5 = 0;
      iVar7 = 0;
      iVar9 = 0;
      do {
        uVar6 = *(ulong *)(lVar3 + uVar6 * 8);
        if ((*(uint *)(uVar6 + 0xc) & param_2) == 0) {
          if (iVar9 < iVar1) {
            uVar4 = *(ulong *)((long)param_3 + (long)iVar9 * 8);
            if (uVar6 < uVar4) goto LAB_10090067a;
            if (uVar6 == uVar4) {
              auStack_10038[iVar7] = uVar6;
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + 1;
              iVar9 = iVar9 + 1;
              goto LAB_100900689;
            }
            auStack_10038[iVar7] = uVar4;
            iVar9 = iVar9 + 1;
          }
          else {
LAB_10090067a:
            auStack_10038[iVar7] = uVar6;
            iVar5 = iVar5 + 1;
          }
          iVar7 = iVar7 + 1;
        }
        else {
          iVar5 = iVar5 + 1;
        }
LAB_100900689:
      } while ((iVar7 < 0x1fff - iVar1) && (uVar6 = (ulong)iVar5, uVar6 < (ulong)(lVar8 >> 3)));
    }
  }
  if (iVar9 < iVar1) {
    uVar10 = (iVar1 + -1) - iVar9;
    _memcpy(auStack_10038 + iVar7,(void *)((long)param_3 + (long)iVar9 * 8),(ulong)uVar10 * 8 + 8);
    iVar7 = iVar7 + 1 + uVar10;
  }
  *param_4 = iVar7;
  if (0 < iVar7) {
    _memcpy(param_3,auStack_10038,(ulong)(iVar7 - 1) * 8 + 8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

