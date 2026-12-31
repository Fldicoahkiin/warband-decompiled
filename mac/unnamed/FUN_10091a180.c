// FUN_10091a180  macOS 0x10091a180

void FUN_10091a180(long param_1)

{
  float fVar2;
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(undefined1 **)(param_1 + 0x20) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x20) = 0;
  }
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar1 = ___sincosf_stret(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                           6.2831855);
  fVar2 = (float)((ulong)uVar1 >> 0x20);
  *(float *)(param_1 + 0xc4) = (float)uVar1 * 0.0 + fVar2;
  *(float *)(param_1 + 0xc0) = fVar2 * 0.0 - (float)uVar1;
  *(undefined8 *)(param_1 + 0xcc) = 0xc61c40003e99999a;
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  return;
}

