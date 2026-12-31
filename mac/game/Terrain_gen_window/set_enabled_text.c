// Terrain_gen_window::set_enabled_text(rglSimple_button*)  macOS 0x100972672

void FUN_100972672(long *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = (**(code **)(*param_1 + 0x90))();
  pcVar1 = *(code **)(*param_1 + 0x198);
  if (iVar2 == 0) {
    FUN_100ab16ee(local_c0,"Disabled");
    (*pcVar1)(param_1,local_c0);
  }
  else {
    FUN_100ab16ee(local_c0,"Enabled");
    (*pcVar1)(param_1,local_c0);
  }
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

