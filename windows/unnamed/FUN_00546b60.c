// FUN_00546b60  Windows 0x546b60

int __thiscall FUN_00546b60(int param_1,uint param_2)

{
  return (param_2 & 0xf) * 0x118 + *(int *)(*(int *)(param_1 + 0x1c) + (param_2 >> 4) * 4);
}

