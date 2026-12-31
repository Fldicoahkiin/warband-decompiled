// FUN_10072ee00  macOS 0x10072ee00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10072ee00(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b77858,"hkMemoryMeshBody",&DAT_103b785f0,0x80,0,0,0,0,
                &PTR_s_transform_100db1210,5,0,0,0,0);
  FUN_100738450(local_98,0);
  _DAT_103b778a8 = "hkMemoryMeshBody";
  _DAT_103b778b0 = "!hkMemoryMeshBody";
  _DAT_103b778b8 = thunk_FUN_100738450;
  _DAT_103b778c0 = FUN_10072edf0;
  _DAT_103b778c8 = local_98[0];
  _DAT_103b778d0 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

