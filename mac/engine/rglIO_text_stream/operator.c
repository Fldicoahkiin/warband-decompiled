// rglIO_text_stream::operator>>(rglString&)  macOS 0x100923e14

long FUN_100923e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  char cVar1;
  undefined8 extraout_RDX;
  undefined8 extraout_XMM0_Qa;
  undefined1 in_stack_ffffffffffffff38;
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
  if (*(int *)(param_9 + 0xa0) == 1) {
    FUN_100ab1bea(param_9 + 0xb0,local_c0);
    cVar1 = FUN_100ab18fe(local_c0);
    if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "format broken",param_10,extraout_RDX,param_12,param_13,param_14,
                    in_stack_ffffffffffffff38);
    }
    *(undefined4 *)(param_9 + 0xa0) = 0;
  }
  else {
    FUN_100ab1bea(param_9 + 0xb0,param_10);
  }
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_9;
}

