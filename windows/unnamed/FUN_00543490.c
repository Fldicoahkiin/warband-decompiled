// FUN_00543490  Windows 0x543490

int __fastcall FUN_00543490(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x250);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)(param_1 + 0x244);
    do {
      if ((*(byte *)(piVar2 + 2) & 1) != 0) {
        iVar1 = iVar1 + *piVar2;
      }
      piVar2 = piVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

