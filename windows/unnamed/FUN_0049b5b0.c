// FUN_0049b5b0  Windows 0x49b5b0

int __thiscall FUN_0049b5b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 * 0xac + 0xd4 + param_1) * 0x1e;
  iVar3 = 0;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_0049b540(param_2,iVar4);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar2;
    } while (iVar4 < iVar1);
  }
  return iVar3;
}

