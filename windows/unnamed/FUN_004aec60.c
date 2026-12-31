// FUN_004aec60  Windows 0x4aec60

float10 __fastcall FUN_004aec60(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    return (float10)(*(float *)(param_1 + 0x288) * 1.5);
  }
  uVar1 = *(uint *)(param_1 + 0x114);
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) {
    if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
                (uVar1 & 0xf) * 0x6200) != 0) {
      return (float10)(*(float *)(param_1 + 0x288) * 1.5 +
                      *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x288
                                + (uVar1 & 0xf) * 0x6200) * 0.9);
    }
  }
  return (float10)(*(float *)(param_1 + 0x288) * 1.5);
}

