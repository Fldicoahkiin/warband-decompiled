// FUN_004a1f10  Windows 0x4a1f10

uint __fastcall FUN_004a1f10(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594);
  return CONCAT31((uint3)(uVar1 >> 9),(char)(uVar1 >> 1)) & 0xffffff01;
}

