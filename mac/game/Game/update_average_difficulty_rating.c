// Game::update_average_difficulty_rating()  macOS 0x100991b38

int FUN_100991b38(long param_1)

{
  float fVar1;
  
  fVar1 = ((float)(DAT_101465198 + -2) * 0.2 + 1.0) *
          ((float)(DAT_101465194 + -2) * 0.15 + 1.0) *
          (1.0 - (float)DAT_10146518c * 0.15) *
          ((float)DAT_101465188 * -0.09 + 1.0) *
          ((DAT_1014651c4 + -0.5) * 0.15 + 1.0) *
          *(float *)(&DAT_100b4d4d8 + (ulong)(*(int *)(param_1 + 0x778) == 0) * 4);
  if (DAT_1014651bc == 1) {
    fVar1 = fVar1 * 1.2;
  }
  return (int)(((float)DAT_101465190 * 0.05 + 0.9) * ((float)DAT_1014651c0 * 0.05 + 0.95) * fVar1 *
              100.01);
}

