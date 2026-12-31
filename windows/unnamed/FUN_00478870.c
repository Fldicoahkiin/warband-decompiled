// FUN_00478870  Windows 0x478870

void __thiscall FUN_00478870(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = 1;
  iVar2 = FUN_0049f2c0(&local_4);
  piVar1 = param_2;
  if (iVar2 != *param_2) {
    param_2 = (int *)0x1;
    FUN_004a5230(&param_2,piVar1);
    if (*(int *)(param_1 + 0x868) != 0) {
      FUN_004cec30();
    }
  }
  return;
}

