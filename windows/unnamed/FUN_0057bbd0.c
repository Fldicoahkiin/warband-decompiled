// FUN_0057bbd0  Windows 0x57bbd0

void __thiscall FUN_0057bbd0(int param_1,int param_2,int param_3,uint param_4,char param_5)

{
  uint *puVar1;
  
  if (param_2 < 2) {
    if (param_5 == '\0') {
      puVar1 = (uint *)(param_1 + 0x474 + (param_2 * 0x60 + param_3) * 4);
      *puVar1 = *puVar1 & ~param_4;
      return;
    }
    puVar1 = (uint *)(param_1 + 0x474 + (param_2 * 0x60 + param_3) * 4);
  }
  else {
    puVar1 = (uint *)(param_1 + 0xa80 + (param_3 + param_2 * 10) * 4);
    if (param_5 == '\0') {
      *puVar1 = *puVar1 & ~param_4;
      return;
    }
  }
  *puVar1 = *puVar1 | param_4;
  return;
}

