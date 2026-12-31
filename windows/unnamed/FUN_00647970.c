// FUN_00647970  Windows 0x647970

void __thiscall FUN_00647970(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0xd20 + param_3 * 4);
  *piVar1 = *piVar1 + -1;
  *param_2 = *(undefined4 *)(param_1 + 0xa54 + param_3 * 4);
  *(undefined4 **)(param_1 + 0xa54 + param_3 * 4) = param_2;
  return;
}

