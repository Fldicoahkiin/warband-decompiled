// FUN_1007a9170  macOS 0x1007a9170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a9170(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85558,"hkcdPlanarCsgOperand",&DAT_103b89270,0x28,0,0,0,0,
                &PTR_s_solid_100db4b00,3,0,0,0,1);
  FUN_1007a8610(local_48,0);
  _DAT_103b855a8 = "hkcdPlanarCsgOperand";
  _DAT_103b855b0 = "!hkcdPlanarCsgOperand";
  _DAT_103b855b8 = thunk_FUN_1007a8610;
  _DAT_103b855c0 = FUN_1007a9160;
  _DAT_103b855c8 = local_48[0];
  _DAT_103b855d0 = 0x28;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

