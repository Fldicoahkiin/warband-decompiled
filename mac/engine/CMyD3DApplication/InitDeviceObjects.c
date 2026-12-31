// CMyD3DApplication::InitDeviceObjects()  macOS 0x10091c114

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10091c114(void)

{
  undefined1 local_738 [8];
  undefined1 *local_730;
  undefined1 local_720 [128];
  undefined1 local_6a0 [8];
  undefined1 *local_698;
  undefined1 local_688 [128];
  undefined1 local_608 [8];
  undefined1 *local_600;
  undefined1 local_5f0 [128];
  undefined1 local_570 [8];
  undefined1 *local_568;
  undefined1 local_558 [128];
  undefined1 local_4d8 [8];
  undefined1 *local_4d0;
  undefined1 local_4c0 [128];
  undefined1 local_440 [8];
  undefined1 *local_438;
  undefined1 local_428 [128];
  undefined1 local_3a8 [8];
  undefined1 *local_3a0;
  undefined1 local_390 [128];
  undefined1 local_310 [8];
  undefined1 *local_308;
  undefined1 local_2f8 [128];
  undefined1 local_278 [8];
  undefined1 *local_270;
  undefined1 local_260 [128];
  undefined1 local_1e0 [8];
  undefined1 *local_1d8;
  undefined1 local_1c8 [128];
  undefined1 local_148 [8];
  undefined1 *local_140;
  undefined1 local_130 [128];
  undefined4 local_b0 [2];
  undefined1 *local_a8;
  undefined1 local_98 [128];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a64712(&DAT_1038397a8,1);
  FUN_100926e08();
  DAT_1014b2674 = 0;
  DAT_102822d79 = DAT_101465268 != 0;
  DAT_102822d7a = DAT_101465264 != 0;
  FUN_10092634c();
  if (DAT_102822d78 == '\x01') {
    FUN_100927083();
  }
  FUN_100ab16ee(local_b0,"new_buffer_size_regular_ffp_static");
  FUN_100ab16ee(local_148,"new_buffer_size_regular_ffp_dynamic");
  FUN_100ab16ee(local_1e0,"new_buffer_size_regular_static");
  FUN_100ab16ee(local_278,"new_buffer_size_regular_dynamic");
  FUN_100ab16ee(local_310,"new_buffer_size_skinning_static");
  FUN_100ab16ee(local_3a8,"new_buffer_size_skinning_dynamic");
  FUN_100ab16ee(local_440,"new_buffer_size_normal_map_static");
  FUN_100ab16ee(local_4d8,"new_buffer_size_normal_map_dynamic");
  FUN_100ab16ee(local_570,"new_buffer_size_normal_map_skinning_static");
  FUN_100ab16ee(local_608,"new_buffer_size_normal_map_skinning_dynamic");
  FUN_100ab16ee(local_6a0,"new_buffer_size_dx7_regular_ffp_static");
  FUN_100ab16ee(local_738,"new_buffer_size_dx7_regular_ffp_dynamic");
  _DAT_1014a4f50 = 0;
  uRam00000001014a4f54 = 1;
  uRam00000001014a4f58 = 2;
  uRam00000001014a4f5c = 3;
  _DAT_1014b1978 = 4;
  FUN_100900e68();
  if (local_730 != local_720) {
    _free(local_730);
  }
  if (local_698 != local_688) {
    _free(local_698);
  }
  if (local_600 != local_5f0) {
    _free(local_600);
  }
  if (local_568 != local_558) {
    _free(local_568);
  }
  if (local_4d0 != local_4c0) {
    _free(local_4d0);
  }
  if (local_438 != local_428) {
    _free(local_438);
  }
  if (local_3a0 != local_390) {
    _free(local_3a0);
  }
  if (local_308 != local_2f8) {
    _free(local_308);
  }
  if (local_270 != local_260) {
    _free(local_270);
  }
  if (local_1d8 != local_1c8) {
    _free(local_1d8);
  }
  if (local_140 != local_130) {
    _free(local_140);
  }
  if (local_a8 != local_98) {
    _free(local_a8);
  }
  local_b0[0] = 0xffffffff;
  FUN_100a5e6e6(1);
  _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
  _SDL_AtomicGet(&DAT_1038397a8);
  _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

