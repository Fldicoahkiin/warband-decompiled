// rglString::append(long long const&)  macOS 0x100ab1a10

void FUN_100ab1a10(undefined8 param_1,undefined8 param_2)

{
  undefined1 local_e0 [8];
  undefined1 *local_d8;
  undefined1 local_c8 [128];
  undefined1 local_48 [32];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008ee48e(local_48,0x20,"%lld",param_2);
  FUN_100ab16ee(local_e0,local_48);
  FUN_100ab192e(param_1,local_e0);
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

