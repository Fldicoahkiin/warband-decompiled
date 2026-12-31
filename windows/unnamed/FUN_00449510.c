// FUN_00449510  Windows 0x449510

int * __fastcall FUN_00449510(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)0x0;
  uVar3 = 0;
  do {
    if ((uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2) <= uVar3) {
      return piVar2;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xdc) + uVar3 * 4);
    if ((*piVar1 == 2) && ((*(byte *)(piVar1 + 0x1b) & 1) == 0)) {
      piVar2 = piVar1;
    }
    uVar3 = uVar3 + 1;
  } while (piVar2 == (int *)0x0);
  return piVar2;
}

