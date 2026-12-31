// FUN_100819b90  macOS 0x100819b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100819b90(void)

{
  undefined *puVar1;
  undefined1 local_80 [104];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8af28,"hkpMouseSpringAction",&DAT_103b874d8,0x90,0,0,0,0,
                &PTR_s_positionInRbLocal_100dbeee0,8,0,0,0,0);
  FUN_100816c00(local_80,0);
  _DAT_103b8af78 = "hkpMouseSpringAction";
  _DAT_103b8af80 = "!hkpMouseSpringAction";
  _DAT_103b8af88 = FUN_100819b30;
  _DAT_103b8af90 = FUN_100819b80;
  _DAT_103b8af98 = &PTR_FUN_100dbfa50;
  _DAT_103b8afa0 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

