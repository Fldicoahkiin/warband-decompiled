// FUN_00647ae0  Windows 0x647ae0

int * __thiscall FUN_00647ae0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_2 * 0xfe03f81);
  iVar2 = 0;
  piVar3 = *(int **)(param_1 + 0xa20);
  if (0 < param_2 / 0x2040) {
    do {
      piVar1 = (int *)(*(code *)PTR___aligned_malloc_00864cd8)(0x2040,0x40);
      if (piVar1 == (int *)0x0) break;
      iVar2 = iVar2 + 1;
      *piVar1 = (int)piVar3;
      piVar3 = piVar1;
    } while (iVar2 < param_2 / 0x2040);
  }
  *(int **)(param_1 + 0xa20) = piVar3;
  return piVar1;
}

