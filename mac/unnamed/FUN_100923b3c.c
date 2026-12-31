// FUN_100923b3c  macOS 0x100923b3c

long * FUN_100923b3c(long *param_1,byte *param_2)

{
  undefined1 local_150 [8];
  undefined1 *local_148;
  undefined1 local_138 [128];
  char local_b8 [136];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  _sprintf(local_b8,"%d",(uint)*param_2);
  FUN_100ab16ee(local_150,local_b8);
  FUN_100ab192e(param_1 + 0x16,local_150);
  if (local_148 != local_138) {
    _free(local_148);
  }
  FUN_100ab16ee(local_150," ");
  FUN_100ab192e(param_1 + 0x16,local_150);
  if (local_148 != local_138) {
    _free(local_148);
  }
  if (*(char *)((long)param_1 + 0xa4) != '\0') {
    (**(code **)(*param_1 + 0xd8))(param_1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

