// Options_window::update_difficulty_rating()  Linux 0xf02e50

/* Options_window::update_difficulty_rating() */

void __thiscall Options_window::update_difficulty_rating(Options_window *this)

{
  code *pcVar1;
  rglString *this_00;
  char *pcVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  rglString arStack_148 [160];
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (cur_game == 0) {
    (**(code **)(**(long **)(this + 0x288) + 0x1b8))();
  }
  else {
    if (*(int *)(cur_game + 0x778) == 0) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = 0.75;
    }
    fVar5 = ((float)(rgl_config._88_4_ + -2) * 0.2 + 1.0) *
            ((float)(rgl_config._84_4_ + -2) * 0.15 + 1.0) *
            (((float)rgl_config._132_4_ - 0.5) * 0.15 + 1.0) * fVar5 *
            (1.0 - (float)(int)rgl_config._72_4_ * 0.09) *
            (1.0 - (float)(int)rgl_config._76_4_ * 0.15);
    if (rgl_config._124_4_ == 1) {
      fVar5 = fVar5 * 1.2;
    }
    fVar4 = (float)(int)rgl_config._128_4_;
    fVar3 = (float)(int)rgl_config._80_4_;
    rglString::rglString(arStack_148,"ui_difficulty_rating_percentage");
                    /* try { // try from 00f02fa9 to 00f02fb5 has its CatchHandler @ 00f0305f */
    this_00 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,arStack_148);
    pcVar2 = (char *)rglString::char_p(this_00);
    rgl_snprintf(local_a8,0x80,pcVar2,
                 (ulong)(uint)(int)((fVar3 * 0.05 + 0.9) * (fVar4 * 0.05 + 0.95) * fVar5 * 100.01));
    rglString::~rglString(arStack_148);
    pcVar1 = *(code **)(**(long **)(this + 0x288) + 0x198);
    rglString::rglString(arStack_148,local_a8);
                    /* try { // try from 00f03002 to 00f03003 has its CatchHandler @ 00f03064 */
    (*pcVar1)(*(undefined8 *)(this + 0x288),arStack_148);
    rglString::~rglString(arStack_148);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

