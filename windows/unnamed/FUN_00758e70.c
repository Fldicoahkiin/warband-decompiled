// FUN_00758e70  Windows 0x758e70

void __thiscall FUN_00758e70(int param_1,int param_2,int param_3)

{
  short sVar1;
  
  if ((param_2 < *(int *)(param_1 + 0x94)) &&
     (sVar1 = *(short *)(param_3 + 0x2c + param_2 * 2), sVar1 != 0)) {
    *(short *)(param_3 + 0x2c + param_2 * 2) = sVar1 + -1;
    FUN_0075b080(*(undefined4 *)(param_1 + 0x80 + param_2 * 4),1);
    return;
  }
  FUN_00758dc0(param_3);
  return;
}

