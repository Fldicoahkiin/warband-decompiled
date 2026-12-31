// FUN_1008bdfb0  macOS 0x1008bdfb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008bdfb0(void)

{
  undefined *puVar1;
  undefined1 local_c8 [176];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b90a78,"hkpStorageSampledHeightFieldShape",&DAT_103b90288,0xb0,0,0,0,0,
                &PTR_s_storage_100dcdd20,2,0,0,0,0);
  FUN_1008b4be0(local_c8,0);
  _DAT_103b90ac8 = "hkpStorageSampledHeightFieldShape";
  _DAT_103b90ad0 = "!hkpStorageSampledHeightFieldShape";
  _DAT_103b90ad8 = FUN_1008bdf70;
  _DAT_103b90ae0 = FUN_1008bdfa0;
  _DAT_103b90ae8 = &PTR_FUN_100dcbd40;
  _DAT_103b90af0 = 0xb0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

