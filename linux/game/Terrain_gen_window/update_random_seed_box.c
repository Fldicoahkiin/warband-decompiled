// Terrain_gen_window::update_random_seed_box(int)  Linux 0xf04820

/* Terrain_gen_window::update_random_seed_box(int) */

void __thiscall Terrain_gen_window::update_random_seed_box(Terrain_gen_window *this,int param_1)

{
  code *pcVar1;
  long lVar2;
  long in_FS_OFFSET;
  rglString arStack_2c8 [160];
  char local_228 [520];
  long local_20;
  
  lVar2 = (long)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(local_228,0x200,"%d",*(int *)(this + lVar2 * 4 + 0x178));
  pcVar1 = *(code **)(**(long **)(this + lVar2 * 8 + 0x390) + 0x198);
  rglString::rglString(arStack_2c8,local_228);
                    /* try { // try from 00f04890 to 00f04891 has its CatchHandler @ 00f048bc */
  (*pcVar1)(*(undefined8 *)(this + lVar2 * 8 + 0x390),arStack_2c8);
  rglString::~rglString(arStack_2c8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

