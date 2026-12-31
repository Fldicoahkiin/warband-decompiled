// rglResource_manager::get_ui_font_background_material()  macOS 0x100938dde

long FUN_100938dde(long param_1)

{
  long lVar1;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_1 + 0x5a8);
  if (lVar1 == 0) {
    FUN_100ab16ee(local_b8,"ui_font_background");
    lVar1 = FUN_100a5d506(param_1,local_b8);
    *(long *)(param_1 + 0x5a8) = lVar1;
    if (local_b0 != local_a0) {
      _free(local_b0);
      lVar1 = *(long *)(param_1 + 0x5a8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar1;
}

