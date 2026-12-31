// FUN_004195e0  Windows 0x4195e0

int __thiscall FUN_004195e0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xa0);
  iVar2 = 0;
  bVar1 = false;
  if (piVar3 < *(int **)(param_1 + 0xa4)) {
    do {
      if (bVar1) {
        return iVar2;
      }
      if (*(int *)(*piVar3 + 8) == param_2) {
        bVar1 = true;
        iVar2 = *piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(param_1 + 0xa4));
    if (bVar1) {
      return iVar2;
    }
  }
  for (piVar3 = *(int **)(param_1 + 0xb0); piVar3 < *(int **)(param_1 + 0xb4); piVar3 = piVar3 + 1)
  {
    if (*(int *)(*piVar3 + 8) == param_2) {
      iVar2 = *piVar3;
    }
  }
  return iVar2;
}

