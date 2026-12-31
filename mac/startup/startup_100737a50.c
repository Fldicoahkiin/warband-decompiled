// FUN_100737a50  macOS 0x100737a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100737a50(void)

{
  undefined *puVar1;
  undefined8 local_1c8 [54];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b77ae0,"hkMemoryMeshVertexBuffer",&DAT_103b77b60,0x1b0,0,0,0,0,
                &PTR_s_format_100db1770,8,0,0,0,1);
  FUN_100739910(local_1c8,0);
  _DAT_103b77b30 = "hkMemoryMeshVertexBuffer";
  _DAT_103b77b38 = "!hkMemoryMeshVertexBuffer";
  _DAT_103b77b40 = thunk_FUN_100739910;
  _DAT_103b77b48 = FUN_100737a40;
  _DAT_103b77b50 = local_1c8[0];
  _DAT_103b77b58 = 0x1b0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

