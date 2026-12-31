// FUN_0072a630  Windows 0x72a630

void __thiscall FUN_0072a630(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x38) = *(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x2c);
  if (0 < *(int *)(param_2 + 0x2c)) {
    piVar2 = (int *)(param_1 + 0x44);
    piVar1 = (int *)(param_2 + 0x30);
    do {
      piVar2[-1] = *piVar1;
      iVar3 = iVar3 + 1;
      *piVar2 = piVar1[1] - *piVar1;
      piVar1 = piVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x2c));
  }
  return;
}

