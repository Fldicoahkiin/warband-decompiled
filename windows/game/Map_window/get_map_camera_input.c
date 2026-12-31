// Map_window::get_map_camera_input(float)  Windows 0x589520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00589520(int param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  float10 fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = 0.0;
  local_28 = 0.0;
  local_2c = 0.0;
  local_24 = 0.0;
  if (10000 < DAT_008e310e) {
    local_28 = (float)(int)DAT_008e310e * 3.0517578e-05;
  }
  if (DAT_008e310e < -10000) {
    local_24 = (float)-(int)DAT_008e310e * 3.0517578e-05;
  }
  if (10000 < DAT_008e310c) {
    local_30 = (float)(int)DAT_008e310c * 3.0517578e-05;
  }
  if (DAT_008e310c < -10000) {
    local_2c = (float)-(int)DAT_008e310c * 3.0517578e-05;
  }
  FUN_00589010(-*(float *)(param_1 + 0x3f4));
  if (*(int *)(DAT_008b82a0 + 0x19388) == 0) {
    bVar2 = false;
    if ((-1 < DAT_00dd8728) && (*(int *)(&DAT_008e2494 + DAT_00dd8728 * 4) != 0)) {
      bVar2 = true;
    }
    if ((((-1 < DAT_00dd872c) && (*(int *)(&DAT_008e2494 + DAT_00dd872c * 4) != 0)) || (bVar2)) ||
       (0.0 < local_2c)) {
      fVar1 = *(float *)(param_1 + 0x3fc) + 10.0;
      *(float *)(param_1 + 0x400) = *(float *)(param_1 + 0x400) - fVar1 * 1.0 * param_2;
      *(float *)(param_1 + 0x404) = *(float *)(param_1 + 0x404) - fVar1 * 0.0 * param_2;
      *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 0;
      *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x19388) == 0) {
    bVar2 = false;
    if ((-1 < DAT_00dd8730) && (*(int *)(&DAT_008e2494 + DAT_00dd8730 * 4) != 0)) {
      bVar2 = true;
    }
    if (((-1 < DAT_00dd8734) && (*(int *)(&DAT_008e2494 + DAT_00dd8734 * 4) != 0)) ||
       ((bVar2 || (0.0 < local_30)))) {
      fVar1 = *(float *)(param_1 + 0x3fc) + 10.0;
      *(float *)(param_1 + 0x400) = *(float *)(param_1 + 0x400) + fVar1 * 1.0 * param_2;
      *(float *)(param_1 + 0x404) = fVar1 * 0.0 * param_2 + *(float *)(param_1 + 0x404);
      *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 0;
      *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x19388) == 0) {
    bVar2 = false;
    if ((-1 < DAT_00dd8718) && (*(int *)(&DAT_008e2494 + DAT_00dd8718 * 4) != 0)) {
      bVar2 = true;
    }
    if ((((-1 < DAT_00dd871c) && (*(int *)(&DAT_008e2494 + DAT_00dd871c * 4) != 0)) || (bVar2)) ||
       (0.0 < local_28)) {
      fVar1 = *(float *)(param_1 + 0x3fc) + 10.0;
      *(float *)(param_1 + 0x400) = *(float *)(param_1 + 0x400) + fVar1 * 0.0 * param_2;
      *(float *)(param_1 + 0x404) = fVar1 * 1.0 * param_2 + *(float *)(param_1 + 0x404);
      *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 0;
      *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x19388) == 0) {
    bVar2 = false;
    if ((-1 < DAT_00dd8720) && (*(int *)(&DAT_008e2494 + DAT_00dd8720 * 4) != 0)) {
      bVar2 = true;
    }
    if (((-1 < DAT_00dd8724) && (*(int *)(&DAT_008e2494 + DAT_00dd8724 * 4) != 0)) ||
       ((bVar2 || (0.0 < local_24)))) {
      fVar1 = *(float *)(param_1 + 0x3fc) + 10.0;
      *(float *)(param_1 + 0x400) = *(float *)(param_1 + 0x400) - fVar1 * 0.0 * param_2;
      *(float *)(param_1 + 0x404) = *(float *)(param_1 + 0x404) - fVar1 * 1.0 * param_2;
      *(undefined1 *)(DAT_008b82a0 + 0x6dc) = 0;
      *(undefined4 *)(DAT_008b82a0 + 0x6d8) = *(undefined4 *)(DAT_008b82a0 + 0x6cc);
    }
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e25c4 != 0)) {
    *(float *)(param_1 + 0x3f8) = param_2 * 1.1 + *(float *)(param_1 + 0x3f8);
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e25d4 != 0)) {
    *(float *)(param_1 + 0x3f8) = *(float *)(param_1 + 0x3f8) - param_2 * 1.1;
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && ((DAT_008e25d0 != 0 || (DAT_008e2870 != 0)))) {
    *(float *)(param_1 + 0x408) = param_2 * 1.1 + *(float *)(param_1 + 0x408);
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && ((DAT_008e25d8 != 0 || (DAT_008e286c != 0)))) {
    *(float *)(param_1 + 0x408) = *(float *)(param_1 + 0x408) - param_2 * 1.1;
  }
  if (((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e2818 != 0)) && (DAT_008e2c18 == 0)) {
    *(undefined1 *)(param_1 + 0x418) = 0;
  }
  local_30 = _DAT_0086c2cc * 0.1;
  if (-1.0 <= local_30) {
    if (1.0 < local_30) {
      local_30 = 1.0;
    }
  }
  else {
    local_30 = -1.0;
  }
  local_2c = _DAT_0086c2d0 * 0.1;
  if (-2.0 <= local_2c) {
    if (2.0 < local_2c) {
      local_2c = 2.0;
    }
  }
  else {
    local_2c = -2.0;
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && ((float)_DAT_008e309c != 0.0)) {
    *(undefined1 *)(param_1 + 0x418) = 1;
  }
  fVar1 = local_30 * param_2 + *(float *)(param_1 + 0x408);
  *(float *)(param_1 + 0x408) = fVar1;
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) && (DAT_008e2818 != 0)) {
    fVar3 = (float10)FUN_00629e6c();
    *(float *)(param_1 + 0x408) = fVar1 + (float)_DAT_008e30e0 * param_2 * (float)fVar3 * 0.03;
  }
  if ((*(int *)(DAT_008b82a0 + 0x19388) == 0) &&
     ((((local_2c != 0.0 || ((float)_DAT_008e30e8 != 0.0)) || (DAT_008e2864 != 0)) ||
      (DAT_008e2868 != 0)))) {
    fVar1 = *(float *)(param_1 + 0x40c) - *(float *)(param_1 + 0x3fc) * param_2 * local_2c;
    *(float *)(param_1 + 0x40c) = fVar1;
    if ((0.0 < (float)_DAT_008e30e8) || (DAT_008e2868 != 0)) {
      *(float *)(param_1 + 0x40c) = fVar1 - *(float *)(param_1 + 0x3fc) * 0.2;
      return;
    }
    if (((float)_DAT_008e30e8 < 0.0) || (DAT_008e2864 != 0)) {
      *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x3fc) * 0.2 + fVar1;
      return;
    }
  }
  return;
}

