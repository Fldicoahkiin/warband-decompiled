// rglString::remove_capped_parts() const  macOS 0x100ab21e6

void FUN_100ab21e6(undefined4 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int local_d4;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  iVar2 = *(int *)(param_2 + 0x14);
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      lVar6 = 0;
      iVar3 = iVar4;
      while (iVar3 = iVar3 + 1, *(char *)(*(long *)(param_2 + 8) + (long)iVar4 + lVar6) != '<') {
        lVar1 = (long)iVar4 + 1 + lVar6;
        lVar6 = lVar6 + 1;
        if (iVar2 <= lVar1) {
          local_d4 = -1;
          goto LAB_100ab2347;
        }
      }
      iVar5 = (int)lVar6;
      local_d4 = iVar4 + iVar5;
      if ((local_d4 < 0) || (iVar2 <= iVar4 + 1 + iVar5)) {
LAB_100ab2347:
        FUN_100ab1e02(local_d0,param_2,iVar4);
        FUN_100ab192e(param_1,local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        break;
      }
      lVar6 = 0;
      while (*(char *)(*(long *)(param_2 + 8) + (long)iVar3 + lVar6) != '>') {
        lVar1 = (long)iVar3 + 1 + lVar6;
        lVar6 = lVar6 + 1;
        if (iVar2 <= lVar1) goto LAB_100ab2347;
      }
      if ((int)lVar6 + iVar4 + iVar5 + 1 < 0) goto LAB_100ab2347;
      FUN_100ab1e02(local_d0,param_2,iVar4,&local_d4);
      FUN_100ab192e(param_1,local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      iVar4 = (int)lVar6 + 2 + iVar5 + iVar4;
      iVar2 = *(int *)(param_2 + 0x14);
    } while (iVar4 < iVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

