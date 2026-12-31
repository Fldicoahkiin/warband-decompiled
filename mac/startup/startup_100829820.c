// FUN_100829820  macOS 0x100829820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100829820(void)

{
  undefined *puVar1;
  undefined1 local_50 [56];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8b9d8,"hkpAngularDashpotAction",&DAT_103b859f8,0x60,0,0,0,0,
                &PTR_s_rotation_100dc1660,3,0,0,0,0);
  FUN_100816c00(local_50,0);
  _DAT_103b8ba28 = "hkpAngularDashpotAction";
  _DAT_103b8ba30 = "!hkpAngularDashpotAction";
  _DAT_103b8ba38 = FUN_100829760;
  _DAT_103b8ba40 = FUN_100829790;
  _DAT_103b8ba48 = &PTR_thunk_FUN_10081a800_100dc0960;
  _DAT_103b8ba50 = 0x60;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

