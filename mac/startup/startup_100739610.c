// FUN_100739610  macOS 0x100739610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100739610(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b77f50,"hkMemoryMeshMaterial",&DAT_103b77db0,0x80,0,0,0,0,
                &PTR_s_materialName_100db2020,9,0,0,0,2);
  FUN_10073a7a0(local_98,0);
  _DAT_103b77fa0 = "hkMemoryMeshMaterial";
  _DAT_103b77fa8 = "!hkMemoryMeshMaterial";
  _DAT_103b77fb0 = thunk_FUN_10073a7a0;
  _DAT_103b77fb8 = FUN_100739600;
  _DAT_103b77fc0 = local_98[0];
  _DAT_103b77fc8 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

