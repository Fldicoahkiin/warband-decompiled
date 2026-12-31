// FUN_100022e20  macOS 0x100022e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100022e20(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_28 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_10388acc8,"hkxNodeSelectionSet",&DAT_10388a718,0x38,0,0,0,0,
                &PTR_s_selectedNodes_100c15540,2,0,0,0,0);
  puVar2 = PTR_vtable_100c10388 + 0x10;
  FUN_100816c00(local_28,0);
  _DAT_10388ad18 = "hkxNodeSelectionSet";
  _DAT_10388ad20 = "!hkxNodeSelectionSet";
  _DAT_10388ad28 = FUN_100022be0;
  _DAT_10388ad30 = FUN_100022c00;
  _DAT_10388ad38 = puVar2;
  _DAT_10388ad40 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

