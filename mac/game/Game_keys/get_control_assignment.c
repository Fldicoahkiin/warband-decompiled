// Game_keys::get_control_assignment(int, rglString&, bool&)  macOS 0x1009850c0

void FUN_1009850c0(long param_1,int param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + (long)param_2 * 8) < 0) {
    FUN_100ab16ee(local_c8,"ui_no_key_assigned");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_c8);
    FUN_100ab1816(param_3,uVar2);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
    uVar1 = 1;
  }
  else {
    FUN_1009851ba(local_c8,&DAT_1014a42d8);
    FUN_100ab1816(param_3,local_c8);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
    uVar1 = 0;
  }
  *param_4 = uVar1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

