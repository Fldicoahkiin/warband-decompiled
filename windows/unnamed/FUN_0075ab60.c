// FUN_0075ab60  Windows 0x75ab60

void __thiscall FUN_0075ab60(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)(iVar1 + param_2 * 4);
  if (-1 < iVar2) {
    iVar3 = iVar2;
    do {
      iVar4 = iVar3;
      iVar3 = *(int *)(iVar1 + iVar4 * 4);
    } while (-1 < iVar3);
    while (-1 < iVar2) {
      iVar3 = *(int *)(iVar1 + param_2 * 4);
      *(int *)(iVar1 + param_2 * 4) = iVar4;
      iVar1 = *(int *)*param_1;
      param_2 = iVar3;
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
    }
  }
  return;
}

