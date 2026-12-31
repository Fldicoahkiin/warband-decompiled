// Terrain_gen_window::update_random_seed_box(int)  Windows 0x58e550

void __thiscall FUN_0058e550(int param_1,int param_2)

{
  undefined1 local_298 [8];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  FUN_00404380(local_200,0x200,&DAT_007c0be4,*(undefined4 *)(param_1 + 0x164 + param_2 * 4));
  FUN_00452e60(local_200);
  (**(code **)(**(int **)(param_1 + 0x318 + param_2 * 4) + 200))(local_298,local_290);
  FUN_00452ed0();
  return;
}

