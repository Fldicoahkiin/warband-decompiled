// is_item_from_workshop(rglString)  macOS 0x1008efea5

bool FUN_1008efea5(undefined8 param_1)

{
  int iVar1;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined4 local_ac;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_c0,"(Steam Workshop)");
  iVar1 = FUN_100ab1d16(param_1,local_b8,local_ac);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar1 != -1;
}

