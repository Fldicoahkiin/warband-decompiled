// Game::update_average_difficulty_rating()  Linux 0x105a300

/* Game::update_average_difficulty_rating() */

void __thiscall Game::update_average_difficulty_rating(Game *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)(this + 0x778) == 0) {
    fVar4 = 1.0;
  }
  else {
    fVar4 = 0.75;
  }
  fVar4 = ((float)(rgl_config._88_4_ + -2) * 0.2 + 1.0) *
          ((float)(rgl_config._84_4_ + -2) * 0.15 + 1.0) *
          (((float)rgl_config._132_4_ - 0.5) * 0.15 + 1.0) * fVar4 *
          (1.0 - (float)(int)rgl_config._72_4_ * 0.09) *
          (1.0 - (float)(int)rgl_config._76_4_ * 0.15);
  if (rgl_config._124_4_ == 1) {
    fVar4 = fVar4 * 1.2;
  }
  fVar1 = *(float *)(this + 0x144b8);
  fVar3 = (float)(int)rgl_config._128_4_;
  fVar2 = (float)(int)rgl_config._80_4_;
  fVar5 = (float)rgl_cur_msec / 100000.0 - *(float *)(this + 0x144bc);
  *(float *)(this + 0x144bc) = (float)rgl_cur_msec / 100000.0;
  fVar6 = fVar5 + fVar1;
  *(float *)(this + 0x144b8) = fVar6;
  *(float *)(this + 0x144b4) =
       ((float)(int)((fVar2 * 0.05 + 0.9) * (fVar3 * 0.05 + 0.95) * fVar4 * 100.01) * fVar5 +
       *(float *)(this + 0x144b4) * fVar1) / fVar6;
  return;
}

