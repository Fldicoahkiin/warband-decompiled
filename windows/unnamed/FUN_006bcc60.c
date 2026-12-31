// FUN_006bcc60  Windows 0x6bcc60

void __thiscall FUN_006bcc60(undefined4 *param_1,int param_2,int param_3)

{
  *param_1 = *(undefined4 *)(param_2 + 0x10c);
  param_1[1] = *(float *)(param_2 + 0x11c) * *(float *)(param_2 + 0x10c);
  param_1[2] = *(undefined4 *)(param_2 + 0x110);
  param_1[5] = *(undefined4 *)(param_2 + 0x120);
  param_1[6] = *(float *)(param_2 + 0x120) * *(float *)(param_2 + 0x11c);
  param_1[0x10] = *(undefined4 *)(param_2 + 4);
  param_1[0x11] = *(undefined4 *)(param_2 + 8);
  param_1[7] = *(float *)(param_2 + 0x54) * *(float *)(param_2 + 0x110);
  param_1[8] = *(undefined4 *)(param_2 + 8);
  param_1[9] = *(float *)(param_2 + 0x5c) * *(float *)(param_2 + 0x110);
  param_1[3] = *(undefined4 *)(param_3 + 8);
  param_1[4] = *(undefined4 *)(param_3 + 0xc);
  return;
}

