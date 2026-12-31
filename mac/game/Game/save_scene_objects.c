// Game::save_scene_objects(int)  macOS 0x1009b88e2

undefined8 FUN_1009b88e2(undefined8 param_1,long param_2,int param_3)

{
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(param_1,"SceneObj/");
  FUN_100ab192e(param_1,*(long *)(param_2 + 0x14208) + 0x28 + (long)param_3 * 0x5328);
  FUN_100ab16ee(local_c0,".sco");
  FUN_100ab192e(param_1,local_c0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

