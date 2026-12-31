// FUN_006b02c0  Windows 0x6b02c0

void __thiscall FUN_006b02c0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x3c);
  FUN_00653670(param_1 + 0x20);
  return;
}

