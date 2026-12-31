// rglString::append(unsigned long long const&)  macOS 0x100955734

undefined4 * FUN_100955734(undefined4 *param_1,long param_2)

{
  undefined1 local_e0 [8];
  undefined1 *local_d8;
  undefined1 local_c8 [128];
  undefined1 local_48 [32];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_1008ee48e(local_48,0x20,"%lu",*(undefined8 *)(param_2 + 0x318));
  FUN_100ab16ee(local_e0,local_48);
  FUN_100ab192e(param_1,local_e0);
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

