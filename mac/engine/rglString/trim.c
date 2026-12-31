// rglString::trim()  macOS 0x100ab2600

void FUN_100ab2600(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int local_bc;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_bc = *(int *)(param_1 + 0x14);
  lVar2 = (long)local_bc;
  if (lVar2 < 1) {
    lVar4 = 0;
  }
  else {
    lVar4 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 8) + lVar4) != ' ') break;
      lVar4 = lVar4 + 1;
    } while (lVar4 < lVar2);
    do {
      lVar3 = lVar2;
      if (*(char *)(*(long *)(param_1 + 8) + -1 + lVar2) != ' ') break;
      lVar3 = lVar2 + -1;
      bVar1 = 1 < lVar2;
      lVar2 = lVar3;
    } while (bVar1);
    local_bc = (int)lVar3;
  }
  FUN_100ab1e02(local_b8,param_1,lVar4,&local_bc);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_100ab192e(param_1,local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

