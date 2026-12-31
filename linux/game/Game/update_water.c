// Game::update_water()  Linux 0xeea6b0

/* Game::update_water() */

void Game::update_water(void)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = (float)(rgl_cur_msec % 1000000000) / 100000.0;
  if ((long)(basic_game._32000_8_ - basic_game._31992_8_) >> 3 != 0) {
    uVar2 = 0;
    fVar5 = rgl_dt * -0.02;
    lVar3 = basic_game._31992_8_;
    do {
      lVar3 = *(long *)(lVar3 + uVar2 * 8);
      *(float *)(lVar3 + 0x360) = *(float *)(lVar3 + 0x360) + fVar5;
      lVar3 = *(long *)(basic_game._31992_8_ + uVar2 * 8);
      *(undefined4 *)(lVar3 + 0x370) = *(undefined4 *)(lVar3 + 0x360);
      lVar3 = basic_game._31992_8_;
      lVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      *(float *)(*(long *)(basic_game._31992_8_ + lVar1) + 0x16c) = fVar4;
    } while (uVar2 < (ulong)(basic_game._32000_8_ - lVar3 >> 3));
  }
  if ((long)(basic_game._32048_8_ - basic_game._32040_8_) >> 3 != 0) {
    uVar2 = 0;
    fVar6 = (float)module_ini_options._224_4_ * 3.0 * rgl_dt;
    fVar5 = (float)module_ini_options._228_4_ * 3.0 * rgl_dt;
    lVar3 = basic_game._32040_8_;
    do {
      lVar3 = *(long *)(lVar3 + uVar2 * 8);
      *(float *)(lVar3 + 0x35c) = *(float *)(lVar3 + 0x35c) + fVar6;
      lVar3 = *(long *)(basic_game._32040_8_ + uVar2 * 8);
      *(float *)(lVar3 + 0x360) = *(float *)(lVar3 + 0x360) + fVar5;
      lVar3 = *(long *)(basic_game._32040_8_ + uVar2 * 8);
      *(undefined4 *)(lVar3 + 0x36c) = *(undefined4 *)(lVar3 + 0x35c);
      lVar3 = *(long *)(basic_game._32040_8_ + uVar2 * 8);
      *(undefined4 *)(lVar3 + 0x370) = *(undefined4 *)(lVar3 + 0x360);
      lVar3 = basic_game._32040_8_;
      lVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      *(float *)(*(long *)(basic_game._32040_8_ + lVar1) + 0x16c) = fVar4;
    } while (uVar2 < (ulong)(basic_game._32048_8_ - lVar3 >> 3));
  }
  if ((long)(basic_game._32072_8_ - basic_game._32064_8_) >> 3 != 0) {
    uVar2 = 0;
    fVar5 = ((float)module_ini_options._224_4_ + (float)module_ini_options._224_4_) * rgl_dt;
    fVar6 = ((float)module_ini_options._228_4_ + (float)module_ini_options._228_4_) * rgl_dt;
    lVar3 = basic_game._32064_8_;
    do {
      lVar3 = *(long *)(lVar3 + uVar2 * 8);
      *(float *)(lVar3 + 0x35c) = *(float *)(lVar3 + 0x35c) - fVar5;
      lVar3 = *(long *)(basic_game._32064_8_ + uVar2 * 8);
      *(float *)(lVar3 + 0x360) = *(float *)(lVar3 + 0x360) - fVar6;
      lVar3 = *(long *)(basic_game._32064_8_ + uVar2 * 8);
      *(undefined4 *)(lVar3 + 0x36c) = *(undefined4 *)(lVar3 + 0x35c);
      lVar3 = *(long *)(basic_game._32064_8_ + uVar2 * 8);
      *(undefined4 *)(lVar3 + 0x370) = *(undefined4 *)(lVar3 + 0x360);
      lVar3 = basic_game._32064_8_;
      lVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      *(float *)(*(long *)(basic_game._32064_8_ + lVar1) + 0x16c) = fVar4;
    } while (uVar2 < (ulong)(basic_game._32072_8_ - lVar3 >> 3));
  }
  if ((long)(basic_game._32024_8_ - basic_game._32016_8_) >> 3 == 0) {
    return;
  }
  uVar2 = 0;
  fVar6 = (float)module_ini_options._236_4_ * rgl_dt;
  fVar5 = rgl_dt * (float)module_ini_options._240_4_;
  lVar3 = basic_game._32016_8_;
  do {
    lVar3 = *(long *)(lVar3 + uVar2 * 8);
    *(float *)(lVar3 + 0x35c) = *(float *)(lVar3 + 0x35c) + fVar6;
    lVar3 = *(long *)(basic_game._32016_8_ + uVar2 * 8);
    *(float *)(lVar3 + 0x360) = *(float *)(lVar3 + 0x360) + fVar5;
    lVar3 = *(long *)(basic_game._32016_8_ + uVar2 * 8);
    *(undefined4 *)(lVar3 + 0x36c) = *(undefined4 *)(lVar3 + 0x35c);
    lVar3 = *(long *)(basic_game._32016_8_ + uVar2 * 8);
    *(undefined4 *)(lVar3 + 0x370) = *(undefined4 *)(lVar3 + 0x360);
    lVar3 = basic_game._32016_8_;
    lVar1 = uVar2 * 8;
    uVar2 = uVar2 + 1;
    *(float *)(*(long *)(basic_game._32016_8_ + lVar1) + 0x16c) = fVar4;
  } while (uVar2 < (ulong)(basic_game._32024_8_ - lVar3 >> 3));
  return;
}

