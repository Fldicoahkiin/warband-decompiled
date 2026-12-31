// rglIO_text_stream::operator>>(rglString&)  macOS 0x100923e14

long FUN_100923e14(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 local_c0 [2];
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b0 = 0x80;
  local_a8[0] = 0;
  local_c0[0] = 0;
  local_b8 = local_a8;
  FUN_100924416();
  if (*(int *)(param_1 + 0xa0) == 1) {
    FUN_100ab1bea(param_1 + 0xb0,local_c0);
    cVar1 = FUN_100ab18fe(local_c0,param_2);
    if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("format broken");
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  else {
    FUN_100ab1bea(param_1 + 0xb0,param_2);
  }
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

