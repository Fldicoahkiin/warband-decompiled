// FUN_10073a470  macOS 0x10073a470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10073a470(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b782a0,"hkSkinnedRefMeshShape",&DAT_103b77f00,0x40,0,0,0,0,
                &PTR_s_skinnedMeshShape_100db25d0,4,0,0,0,1);
  FUN_100737f70(local_58,0);
  _DAT_103b782f0 = "hkSkinnedRefMeshShape";
  _DAT_103b782f8 = "!hkSkinnedRefMeshShape";
  _DAT_103b78300 = thunk_FUN_100737f70;
  _DAT_103b78308 = FUN_10073a460;
  _DAT_103b78310 = local_58[0];
  _DAT_103b78318 = 0x40;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

