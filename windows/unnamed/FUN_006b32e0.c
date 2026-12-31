// FUN_006b32e0  Windows 0x6b32e0

void __thiscall FUN_006b32e0(int param_1,char param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == '\0') {
    param_3[1] = 0;
    *param_3 = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  param_3[1] = iVar1;
  *param_3 = iVar1 * 8;
  return;
}

