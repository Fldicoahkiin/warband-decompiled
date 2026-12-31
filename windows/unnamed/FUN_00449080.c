// FUN_00449080  Windows 0x449080

void __thiscall FUN_00449080(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = param_2;
  *(undefined4 *)(param_1 + 0x19c) = param_2;
  return;
}

