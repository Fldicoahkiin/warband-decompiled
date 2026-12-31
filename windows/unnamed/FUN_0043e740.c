// FUN_0043e740  Windows 0x43e740

void FUN_0043e740(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_2 * 2 + 2;
  iVar3 = param_2;
  if (iVar2 < param_3) {
    iVar4 = param_2;
    do {
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar2 * 4),
                         *(undefined4 *)(param_1 + -4 + iVar2 * 4));
      iVar3 = iVar2;
      if (cVar1 != '\0') {
        iVar3 = iVar2 + -1;
      }
      *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
      iVar2 = iVar3 * 2 + 2;
      iVar4 = iVar3;
    } while (iVar2 < param_3);
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar3 = param_3 + -1;
  }
  FUN_0043dd50(param_1,iVar3,param_2,param_4,param_5);
  return;
}

