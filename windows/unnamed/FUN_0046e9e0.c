// FUN_0046e9e0  Windows 0x46e9e0

void __thiscall FUN_0046e9e0(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x13c) == 0) {
    *(int *)(param_1 + 0x13c) = *param_2;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x13c);
  if (*param_2 <= *(int *)(param_1 + 0x13c)) {
    iVar1 = *param_2;
  }
  *(int *)(param_1 + 0x13c) = iVar1;
  return;
}

