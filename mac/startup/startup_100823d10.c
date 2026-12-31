// FUN_100823d10  macOS 0x100823d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100823d10(void)

{
  undefined *puVar1;
  undefined1 local_60 [72];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8b5a8,"hkpReorientAction",&DAT_103b874d8,0x70,0,0,0,0,
                &PTR_s_rotationAxis_100dc0520,4,0,0,0,0);
  FUN_100816c00(local_60,0);
  _DAT_103b8b5f8 = "hkpReorientAction";
  _DAT_103b8b600 = "!hkpReorientAction";
  _DAT_103b8b608 = FUN_100823cd0;
  _DAT_103b8b610 = FUN_100823d00;
  _DAT_103b8b618 = &PTR_thunk_FUN_1007c5450_100dc16f0;
  _DAT_103b8b620 = 0x70;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

