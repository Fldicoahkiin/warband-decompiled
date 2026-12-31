// FUN_00436570  Windows 0x436570

int * FUN_00436570(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined *param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_3 - param_2 >> 2;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 / 2;
    cVar2 = (*(code *)param_5)(*(undefined4 *)(param_2 + iVar3 * 4),*param_4);
    if (cVar2 != '\0') {
      param_2 = param_2 + iVar3 * 4 + 4;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  *param_1 = param_2;
  return param_1;
}

