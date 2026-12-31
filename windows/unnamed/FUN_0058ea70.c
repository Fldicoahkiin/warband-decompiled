// FUN_0058ea70  Windows 0x58ea70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0058ea70(int param_1,float param_2)

{
  undefined4 uVar1;
  
  if (DAT_008e25c4 != 0) {
    *(float *)(param_1 + 700) = *(float *)(param_1 + 700) - param_2 * 1.1;
  }
  if (DAT_008e25d4 != 0) {
    *(float *)(param_1 + 700) = param_2 * 1.1 + *(float *)(param_1 + 700);
  }
  if (DAT_008e25cc != 0) {
    *(float *)(param_1 + 0x2c0) = (param_2 * 2.1 + 1.0) * *(float *)(param_1 + 0x2c0);
  }
  if (DAT_008e25bc != 0) {
    *(float *)(param_1 + 0x2c0) = (1.0 - param_2 * 2.1) * *(float *)(param_1 + 0x2c0);
  }
  FUN_00589010(-*(float *)(param_1 + 0x2b8));
  if (DAT_008e250c != 0) {
    *(float *)(param_1 + 0x2a8) = *(float *)(param_1 + 0x2a8) - param_2 * 50.0;
    *(float *)(param_1 + 0x2ac) = *(float *)(param_1 + 0x2ac) - param_2 * 0.0;
  }
  if (DAT_008e2514 != 0) {
    *(float *)(param_1 + 0x2a8) = *(float *)(param_1 + 0x2a8) + param_2 * 50.0;
    *(float *)(param_1 + 0x2ac) = param_2 * 0.0 + *(float *)(param_1 + 0x2ac);
  }
  if (DAT_008e24d8 != 0) {
    *(float *)(param_1 + 0x2a8) = *(float *)(param_1 + 0x2a8) + param_2 * 0.0;
    *(float *)(param_1 + 0x2ac) = *(float *)(param_1 + 0x2ac) + param_2 * 50.0;
  }
  if (DAT_008e2510 != 0) {
    *(float *)(param_1 + 0x2a8) = *(float *)(param_1 + 0x2a8) - param_2 * 0.0;
    *(float *)(param_1 + 0x2ac) = *(float *)(param_1 + 0x2ac) - param_2 * 50.0;
  }
  if (0.0 <= *(float *)(param_1 + 0x2a8)) {
    if (250.0 < *(float *)(param_1 + 0x2a8)) {
      *(undefined4 *)(param_1 + 0x2a8) = 0x437a0000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  if (0.0 <= *(float *)(param_1 + 0x2ac)) {
    if (250.0 < *(float *)(param_1 + 0x2ac)) {
      *(undefined4 *)(param_1 + 0x2ac) = 0x437a0000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  if (DAT_0086c2bc < 0.5) {
    if (DAT_008e2818 != 0) {
      *(float *)(param_1 + 0x2b8) =
           (float)_DAT_008e30e0 * param_2 * 1.7 + *(float *)(param_1 + 0x2b8);
      *(float *)(param_1 + 700) = *(float *)(param_1 + 700) - (float)_DAT_008e30e4 * param_2 * 1.7;
    }
    if (DAT_008e2814 != 0) {
      *(float *)(param_1 + 0x2c0) =
           ((float)_DAT_008e30e4 * 0.5 * param_2 + 1.0) * *(float *)(param_1 + 0x2c0);
    }
  }
  if (0.1 <= *(float *)(param_1 + 700)) {
    if (1.5 < *(float *)(param_1 + 700)) {
      *(undefined4 *)(param_1 + 700) = 0x3fc00000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 700) = 0x3dcccccd;
  }
  uVar1 = 0x3fc00000;
  if (1.5 <= *(float *)(param_1 + 0x2c0)) {
    if (*(float *)(param_1 + 0x2c0) <= 400.5) {
      return;
    }
    uVar1 = 0x43c84000;
  }
  *(undefined4 *)(param_1 + 0x2c0) = uVar1;
  return;
}

