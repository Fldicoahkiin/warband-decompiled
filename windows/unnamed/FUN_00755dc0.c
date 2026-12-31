// FUN_00755dc0  Windows 0x755dc0

void __thiscall FUN_00755dc0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (*param_2 != 0) {
    param_3 = param_3 - (int)param_2;
    do {
      iVar1 = *(int *)(param_3 + (int)param_2);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(*param_2 + 0xc) != 0) {
        (**(code **)(*param_1 + 0xc))(*(int *)(*param_2 + 0xc),iVar1);
      }
      param_2 = param_2 + 1;
    } while (*param_2 != 0);
  }
  return;
}

