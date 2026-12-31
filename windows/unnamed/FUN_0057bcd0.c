// FUN_0057bcd0  Windows 0x57bcd0

int __thiscall FUN_0057bcd0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  
  if (param_2 < 2) {
    param_3 = param_2 * 0x60 + param_3;
    puVar1 = (uint *)(param_1 + 0x474 + param_3 * 4);
    *puVar1 = *puVar1 | 2;
    return param_1 + 0x474 + param_3 * 4;
  }
  param_3 = param_3 + param_2 * 10;
  puVar1 = (uint *)(param_1 + 0xa80 + param_3 * 4);
  *puVar1 = *puVar1 | 2;
  return param_1 + 0xa80 + param_3 * 4;
}

