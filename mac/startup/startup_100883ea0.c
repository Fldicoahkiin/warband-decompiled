// FUN_100883ea0  macOS 0x100883ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100883ea0(void)

{
  undefined *puVar1;
  undefined1 local_c8 [176];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8f158,"hkpCompressedSampledHeightFieldShape",&DAT_103b90288,0xb0,0,0,0,0,
                &PTR_s_storage_100dc9c60,4,0,0,0,0);
  FUN_1008b4be0(local_c8,0);
  _DAT_103b8f1a8 = "hkpCompressedSampledHeightFieldShape";
  _DAT_103b8f1b0 = "!hkpCompressedSampledHeightFieldShape";
  _DAT_103b8f1b8 = FUN_100883e60;
  _DAT_103b8f1c0 = FUN_100883e90;
  _DAT_103b8f1c8 = &PTR_FUN_100dcd3e0;
  _DAT_103b8f1d0 = 0xb0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

