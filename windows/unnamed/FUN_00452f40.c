// FUN_00452f40  Windows 0x452f40

int * __fastcall FUN_00452f40(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 1;
  if (param_1[1] != 0) {
    piVar1 = (int *)(*param_1 + param_1[1]);
  }
  return piVar1;
}

