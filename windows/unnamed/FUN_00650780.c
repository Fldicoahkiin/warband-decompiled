// FUN_00650780  Windows 0x650780

void __thiscall FUN_00650780(int *param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3[1] + -1;
  if (param_1[1] + -1 < iVar1) {
LAB_00650797:
    *param_2 = 0;
    return;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(char *)((param_1[1] - param_3[1]) + *param_1 + iVar2) != *(char *)(*param_3 + iVar2))
      goto LAB_00650797;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *param_2 = 1;
  return;
}

