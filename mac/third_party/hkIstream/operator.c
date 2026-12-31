// hkIstream::operator>>(hkBool&)  macOS 0x10080bb40

long FUN_10080bb40(long param_1,undefined1 *param_2)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 local_7e [4];
  byte local_7a;
  byte local_79;
  byte local_78 [64];
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = *(long **)(param_1 + 0x10);
  iVar3 = (**(code **)(*plVar1 + 0x40))(plVar1,local_78,0x40);
  if (iVar3 != 0) {
    do {
      lVar5 = 0;
      if (0 < iVar3) {
        do {
          if ((0x20 < (ulong)local_78[lVar5]) ||
             ((0x100002600U >> ((ulong)local_78[lVar5] & 0x3f) & 1) == 0)) {
            (**(code **)(*plVar1 + 0x38))(plVar1);
            goto LAB_10080bbdb;
          }
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < iVar3);
      }
      (**(code **)(*plVar1 + 0x38))(plVar1,iVar3);
      iVar3 = (**(code **)(*plVar1 + 0x40))(plVar1,local_78,0x40);
    } while (iVar3 != 0);
  }
LAB_10080bbdb:
  iVar3 = (**(code **)(**(long **)(param_1 + 0x10) + 0x40))(*(long **)(param_1 + 0x10),local_7e,6);
  if (3 < iVar3) {
    iVar4 = FUN_10080c320(local_7e,"true",4);
    if ((iVar4 == 0) &&
       ((iVar3 == 4 ||
        (((ulong)local_7a < 0x21 && ((0x100002600U >> ((ulong)local_7a & 0x3f) & 1) != 0)))))) {
      *param_2 = 1;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(*(long **)(param_1 + 0x10),4);
      goto LAB_10080bcb4;
    }
    if (((4 < iVar3) && (iVar4 = FUN_10080c320(local_7e,"false",4), iVar4 == 0)) &&
       ((iVar3 == 5 ||
        (((ulong)local_79 < 0x21 && ((0x100002600U >> ((ulong)local_79 & 0x3f) & 1) != 0)))))) {
      *param_2 = 0;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(*(long **)(param_1 + 0x10),5);
      goto LAB_10080bcb4;
    }
  }
  if (iVar3 == 0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(*(long **)(param_1 + 0x10),1);
  }
  *param_2 = 0;
LAB_10080bcb4:
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

