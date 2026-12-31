// Agent::handle_couched_lance_readiness(float const&)  Windows 0x4a7ce0

void __thiscall FUN_004a7ce0(int param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float local_4;
  
  if (*(int *)(param_1 + 0x270) == 1) {
LAB_004a7e1a:
    fVar2 = *param_2 * 0.15 + *(float *)(param_1 + 0x32c);
    *(float *)(param_1 + 0x32c) = fVar2;
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        *(undefined4 *)(param_1 + 0x32c) = 0x3f800000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x32c) = 0;
    }
    if (0.9 < *(float *)(param_1 + 0x32c)) {
      *(undefined4 *)(param_1 + 0x330) = 1;
    }
  }
  else {
    if (DAT_00dd8048 == 0) {
      if (DAT_00861960 == 0) goto LAB_004a7e1a;
      if (DAT_00861960 != 1) goto LAB_004a7d16;
      local_4 = 2.0;
    }
    else {
LAB_004a7d16:
      local_4 = 1.0;
    }
    uVar1 = *(uint *)(param_1 + 0x114);
    if (((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x6b4 +
                  (uVar1 & 0xf) * 0x6200) == 0x230) ||
        (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x6b4 +
                 (uVar1 & 0xf) * 0x6200) == 0x231)) && (0.0 < *(float *)(param_1 + 0x32c))) {
      *(undefined4 *)(param_1 + 0x32c) = 0;
    }
    if ((*(int *)(param_1 + 0x6e4) == 0x84) || (*(int *)(param_1 + 0x6e4) == 0x85)) {
      if (*(float *)(param_1 + 0x32c) <= 0.9) {
        fVar2 = *(float *)(param_1 + 0x32c) - (*param_2 * 0.23) / local_4;
      }
      else {
        fVar2 = *(float *)(param_1 + 0x32c) - 0.11 / local_4;
      }
    }
    else {
      fVar2 = *param_2 * 0.15 * local_4 + *(float *)(param_1 + 0x32c);
    }
    *(float *)(param_1 + 0x32c) = fVar2;
    if (0.0 <= *(float *)(param_1 + 0x32c)) {
      if (1.0 < *(float *)(param_1 + 0x32c)) {
        *(undefined4 *)(param_1 + 0x32c) = 0x3f800000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x32c) = 0;
    }
  }
  if ((DAT_00dd8048 != 1) && (*(float *)(param_1 + 0x32c) < 0.01)) {
    *(undefined4 *)(param_1 + 0x330) = 0;
  }
  return;
}

