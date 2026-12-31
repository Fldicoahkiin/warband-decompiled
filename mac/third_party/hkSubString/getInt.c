// hkSubString::getInt() const  macOS 0x1008163e0

undefined8 FUN_1008163e0(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 local_38 [24];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar2 = 0;
  if ((int)param_1[1] - (int)*param_1 < 0x15) {
    FUN_10080c390(local_38);
    local_38[param_1[1] - *param_1] = 0;
    uVar2 = FUN_10080c3b0(local_38,10);
  }
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}

