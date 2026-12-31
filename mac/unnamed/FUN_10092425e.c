// FUN_10092425e  macOS 0x10092425e

long FUN_10092425e(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_202c [4];
  char local_2028 [8192];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100924416();
  FUN_100ab1af8(param_1 + 0xb0,local_2028,local_202c);
  iVar1 = _atoi(local_2028);
  *(bool *)param_2 = iVar1 != 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

