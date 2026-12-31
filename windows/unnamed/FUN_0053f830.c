// FUN_0053f830  Windows 0x53f830

void __thiscall FUN_0053f830(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x248) = *(uint *)(param_1 + 0x248) & 0xfffffff0;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x24c);
  *(uint *)(param_1 + 0x248) = *(uint *)(param_1 + 0x248) | param_2 & 0xf;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x24c);
  return;
}

