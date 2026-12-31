// FUN_1008c8300  macOS 0x1008c8300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008c8300(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b92350,"hkpSphereShape",&DAT_103b927b8,0x28,0,0,0,0,&PTR_s_pad16_100dced10,1
                ,0,0,0,0);
  FUN_1008a3650(local_48,0);
  _DAT_103b923a0 = "hkpSphereShape";
  _DAT_103b923a8 = "!hkpSphereShape";
  _DAT_103b923b0 = thunk_FUN_1008a3650;
  _DAT_103b923b8 = FUN_1008c82f0;
  _DAT_103b923c0 = local_48[0];
  _DAT_103b923c8 = 0x28;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

