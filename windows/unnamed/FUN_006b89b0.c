// FUN_006b89b0  Windows 0x6b89b0

void __thiscall FUN_006b89b0(int param_1,char param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == '\0') {
    param_3[1] = 0;
    *param_3 = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  param_3[1] = iVar1 * 3;
  *param_3 = iVar1 * 0x18;
  return;
}

