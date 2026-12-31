// FUN_00433740  Windows 0x433740

void __thiscall FUN_00433740(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 2) || (iVar1 = *(int *)(param_1 + 0xb8), iVar1 == 1)) {
    if (*(int *)(param_1 + 0xbc) == 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    iVar1 = 1;
  }
  else {
    if (param_2 != 0) {
      iVar1 = (iVar1 != 3) + 2;
    }
    if (iVar1 == *(int *)(param_1 + 0xbc)) {
      return;
    }
    *(int *)(param_1 + 0xbc) = iVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x16,iVar1);
  return;
}

