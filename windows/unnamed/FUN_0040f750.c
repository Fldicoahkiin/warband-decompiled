// FUN_0040f750  Windows 0x40f750

int __thiscall FUN_0040f750(int param_1,uint param_2)

{
  return (param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x1c) + (param_2 >> 4) * 4);
}

