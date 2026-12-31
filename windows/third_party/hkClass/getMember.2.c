// hkClass::getMember(int)  Windows 0x648ec0

int __thiscall thunk_FUN_00648e80(int param_1,int param_2)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00648e60();
  param_2 = param_2 - iVar1;
  iVar1 = extraout_ECX;
  while( true ) {
    if (iVar1 == 0) {
      return *(int *)(extraout_ECX + 0x18);
    }
    param_2 = param_2 + *(int *)(param_1 + 0x1c);
    if (-1 < param_2) break;
    param_1 = *(int *)(param_1 + 4);
    iVar1 = param_1;
  }
  return *(int *)(param_1 + 0x18) + param_2 * 0x18;
}

