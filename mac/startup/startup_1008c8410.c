// FUN_1008c8410  macOS 0x1008c8410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008c8410(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b923d0,"hkpFastMeshShape",&DAT_103b926b8,0x80,0,0,0,0,0,0,0,0,0,0);
  FUN_1008795b0(local_98,0);
  _DAT_103b92420 = "hkpFastMeshShape";
  _DAT_103b92428 = "!hkpFastMeshShape";
  _DAT_103b92430 = thunk_FUN_1008795b0;
  _DAT_103b92438 = FUN_1008c8400;
  _DAT_103b92440 = local_98[0];
  _DAT_103b92448 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

