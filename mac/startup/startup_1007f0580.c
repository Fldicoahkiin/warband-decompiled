// FUN_1007f0580  macOS 0x1007f0580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f0580(void)

{
  undefined *puVar1;
  undefined1 local_58 [64];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b87910,"hkpConstraintChainInstance",&DAT_103b87890,0x90,0,0,0,0,
                &PTR_s_chainedEntities_100dba830,3,0,0,0,1);
  FUN_100816c00(local_58,0);
  _DAT_103b87960 = "hkpConstraintChainInstance";
  _DAT_103b87968 = "!hkpConstraintChainInstance";
  _DAT_103b87970 = FUN_1007f0520;
  _DAT_103b87978 = FUN_1007f0570;
  _DAT_103b87980 = &PTR_thunk_FUN_1007c3c50_100db7550;
  _DAT_103b87988 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

