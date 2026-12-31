// FUN_10089d8e0  macOS 0x10089d8e0

undefined4 * FUN_10089d8e0(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *param_2 = *(undefined4 *)(param_1 + 0x20);
  param_2[1] = *(undefined4 *)(param_1 + 0x24);
  param_2[2] = *(undefined4 *)(param_1 + 0x28);
  param_2[3] = uVar1;
  param_2[4] = *(undefined4 *)(param_1 + 0x30);
  param_2[5] = *(undefined4 *)(param_1 + 0x34);
  param_2[6] = *(undefined4 *)(param_1 + 0x38);
  param_2[7] = uVar1;
  param_2[8] = *(undefined4 *)(param_1 + 0x40);
  param_2[9] = *(undefined4 *)(param_1 + 0x44);
  param_2[10] = *(undefined4 *)(param_1 + 0x48);
  param_2[0xb] = uVar1;
  if (*(char *)(param_1 + 0x1f) != '\0') {
    param_2[0xc] = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x50);
    param_2[0xd] = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x54);
    param_2[0xe] = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x58);
    param_2[0xf] = uVar1;
    param_2[0x10] = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x50);
    param_2[0x11] = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x54);
    param_2[0x12] = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x58);
    param_2[0x13] = uVar1;
    param_2[0x14] = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x50);
    param_2[0x15] = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x54);
    param_2[0x16] = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58);
    param_2[0x17] = uVar1;
  }
  return param_2;
}

