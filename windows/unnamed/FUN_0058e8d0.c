// FUN_0058e8d0  Windows 0x58e8d0

/* WARNING: Removing unreachable block (ram,0x0058e98b) */
/* WARNING: Removing unreachable block (ram,0x0058e964) */
/* WARNING: Removing unreachable block (ram,0x0058ea31) */

void __fastcall FUN_0058e8d0(int param_1)

{
  float fVar1;
  uint uVar2;
  
  *(uint *)(param_1 + 0x144) = (uint)(DAT_008b8270 == 0);
  *(uint *)(param_1 + 0x148) = DAT_01d9e49c >> 2 & DAT_0085f3b8 - 1U;
  *(uint *)(param_1 + 0x13c) = DAT_01d9e494 >> 0x1f & DAT_0085f3b0 - 1U;
  *(uint *)(param_1 + 0x140) = DAT_01d9e48c >> 0x1f & DAT_0085f3b0 - 1U;
  uVar2 = DAT_0085f3f8 - 1U & DAT_01d9e494;
  fVar1 = (float)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x14c) = fVar1;
  *(float *)(param_1 + 0x150) = (float)(DAT_01d9e494 >> 10 & DAT_0085f3f8 - 1U);
  *(float *)(param_1 + 0x154) = (float)(DAT_01d9e498 >> 7 & DAT_0085f3e0 - 1U);
  uVar2 = DAT_01d9e498 & DAT_0085f3e0 - 1U;
  fVar1 = (float)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x158) = fVar1 / 100.0;
  *(uint *)(param_1 + 0x164) = DAT_01d9e488 & DAT_0085f4a0 - 1U;
  *(uint *)(param_1 + 0x168) = DAT_0085f4a0 - 1U & DAT_01d9e48c;
  *(uint *)(param_1 + 0x16c) = DAT_01d9e490 & DAT_0085f4a0 - 1U;
  *(uint *)(param_1 + 0x160) = DAT_01d9e498 >> 0xe & DAT_0085f3e0 - 1U;
  *(float *)(param_1 + 0x15c) = (float)(DAT_01d9e498 >> 0x15 & DAT_0085f3e0 - 1U) / 100.0;
  *(uint *)(param_1 + 0x170) = DAT_01d9e498 >> 0x1c & DAT_0085f3c8 - 1U;
  *(uint *)(param_1 + 0x174) = DAT_0085f3b8 - 1U & DAT_01d9e49c;
  return;
}

