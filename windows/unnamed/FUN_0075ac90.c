// FUN_0075ac90  Windows 0x75ac90

void __fastcall FUN_0075ac90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)*param_1;
  piVar1 = piVar3 + param_1[1];
  piVar4 = piVar3;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (-1 < *piVar3) {
      iVar2 = piVar4[*piVar3];
      while (-1 < iVar2) {
        *piVar3 = piVar4[*piVar3];
        piVar4 = *(int **)*param_1;
        iVar2 = piVar4[*piVar3];
      }
    }
  }
  return;
}

