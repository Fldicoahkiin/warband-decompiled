// FUN_00654050  Windows 0x654050

int __thiscall FUN_00654050(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar4 = 0;
  if (0 < piVar1[1]) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00650150(*(undefined4 *)(iVar3 + *piVar1),param_2);
      if (iVar2 == 0) {
        return *piVar1 + 4 + iVar4 * 0xc;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < piVar1[1]);
  }
  return 0;
}

