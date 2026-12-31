// FUN_1007e8cc0  macOS 0x1007e8cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007e8cc0(void)

{
  undefined *puVar1;
  undefined1 local_30 [24];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b86fe8,"hkpConstraintChainInstanceAction",&DAT_103b87308,0x38,0,0,0,0,
                &PTR_s_constraintInstance_100db9aa0,1,0,0,0,0);
  FUN_100816c00(local_30,0);
  _DAT_103b87038 = "hkpConstraintChainInstanceAction";
  _DAT_103b87040 = "!hkpConstraintChainInstanceAction";
  _DAT_103b87048 = FUN_1007e8c80;
  _DAT_103b87050 = FUN_1007e8cb0;
  _DAT_103b87058 = &PTR_FUN_100db92f0;
  _DAT_103b87060 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

