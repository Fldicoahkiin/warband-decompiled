// FUN_0072d3f0  Windows 0x72d3f0

int * __thiscall FUN_0072d3f0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_2;
  piVar3 = param_1;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_0072a630(param_3);
  FUN_0072d2c0(param_3,param_4);
  *param_1 = *param_2 + 1;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0072d360((int)param_1);
  return param_1;
}

