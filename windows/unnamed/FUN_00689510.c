// FUN_00689510  Windows 0x689510

void __thiscall FUN_00689510(int param_1,undefined4 param_2,int param_3,int param_4)

{
  FUN_00644790();
  FUN_00644830();
  *(undefined4 *)(param_1 + 0xc + (param_3 + param_4 * 8) * 4) = param_2;
  FUN_00644790();
  FUN_00644830();
  *(undefined4 *)(param_1 + 0xc + (param_4 + param_3 * 8) * 4) = param_2;
  return;
}

