// FUN_1007b3f60  macOS 0x1007b3f60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007b3f60(void)

{
  undefined *puVar1;
  undefined8 local_458 [136];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85978,"hkpWorld",&DAT_103b89270,0x440,0,0,
                &PTR_s_ReintegrationRecollideMode_100db6470,3,&PTR_s_simulation_100db5680,0x56,0,0,1
                ,0);
  FUN_1007bad20(local_458,0);
  _DAT_103b859c8 = "hkpWorld";
  _DAT_103b859d0 = "!hkpWorld";
  _DAT_103b859d8 = thunk_FUN_1007bad20;
  _DAT_103b859e0 = FUN_1007b3f50;
  _DAT_103b859e8 = local_458[0];
  _DAT_103b859f0 = 0x440;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

