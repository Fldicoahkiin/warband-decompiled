// FUN_100881bc0  macOS 0x100881bc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100881bc0(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8f008,"hkpBoxShape",&DAT_103b927b8,0x30,0,0,0,0,
                &PTR_s_halfExtents_100dc9930,1,0,0,0,0);
  FUN_10086ec40(local_48,0);
  _DAT_103b8f058 = "hkpBoxShape";
  _DAT_103b8f060 = "!hkpBoxShape";
  _DAT_103b8f068 = thunk_FUN_10086ec40;
  _DAT_103b8f070 = FUN_100881bb0;
  _DAT_103b8f078 = local_48[0];
  _DAT_103b8f080 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

