// Terrain_gen_window::update_random_seed_box(int)  macOS 0x100971fe6

void FUN_100971fe6(long param_1,int param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008ee48e(local_238,0x200,"%d",*(undefined4 *)(param_1 + 0x178 + (long)param_2 * 4));
  plVar1 = *(long **)(param_1 + 0x390 + (long)param_2 * 8);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_2d0,local_238);
  (*pcVar2)(plVar1,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

