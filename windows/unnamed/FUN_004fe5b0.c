// FUN_004fe5b0  Windows 0x4fe5b0

void __fastcall FUN_004fe5b0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[2] = 0;
  }
  FUN_0042b630();
  if (param_1[1] != 0) {
    FUN_0043b090(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_0043b090(*param_1);
    *param_1 = 0;
  }
  return;
}

