// FUN_004fd930  Windows 0x4fd930

uint __thiscall FUN_004fd930(int param_1,int *param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x90) & 0x80000;
  if (((uVar1 == 0) &&
      (((param_3 != '\0' || (DAT_008b8270 != 0)) &&
       (uVar1 = 0, (*(uint *)(param_1 + 0x90) & 0x600000) != 0)))) &&
     (uVar1 = *(int *)(*(int *)(*param_2 * 0xbc + 0x90 + *(int *)(param_1 + 0xa4)) + 0x98) - 1,
     0 < (int)uVar1)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

