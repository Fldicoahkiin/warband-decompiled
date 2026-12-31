// rglString::append(int const&)  macOS 0x100ab1980

void FUN_100ab1980(undefined8 param_1,int param_2)

{
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  char local_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  _sprintf(local_38,"%d",param_2);
  FUN_100ab16ee(local_d0,local_38);
  FUN_100ab192e(param_1,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

