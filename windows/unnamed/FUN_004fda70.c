// FUN_004fda70  Windows 0x4fda70

void __thiscall FUN_004fda70(int param_1,int *param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + *param_2;
  iVar1 = 1;
  if (DAT_00a6f26c != 0) {
    iVar1 = 3;
  }
  if (*(int *)(param_1 + 0x98) < iVar1) {
    *(int *)(param_1 + 0x98) = iVar1;
    return;
  }
  if (6 < *(int *)(param_1 + 0x98)) {
    *(undefined4 *)(param_1 + 0x98) = 6;
  }
  return;
}

