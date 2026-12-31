// FUN_0041f380  Windows 0x41f380

int __thiscall FUN_0041f380(int param_1,uint param_2)

{
  return (param_2 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0x1c) + (param_2 >> 4) * 4);
}

