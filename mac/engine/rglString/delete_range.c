// rglString::delete_range(int, int)  macOS 0x100ab1aa4

void FUN_100ab1aa4(long param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1 - param_2;
  if (param_3 + param_2 <= iVar1) {
    iVar3 = param_3;
  }
  if (param_2 + iVar3 < iVar1) {
    lVar2 = (long)(param_2 + iVar3);
    do {
      *(undefined1 *)(lVar2 + (*(long *)(param_1 + 8) - (long)iVar3)) =
           *(undefined1 *)(*(long *)(param_1 + 8) + lVar2);
      lVar2 = lVar2 + 1;
      iVar1 = *(int *)(param_1 + 0x14);
    } while (lVar2 < iVar1);
  }
  *(int *)(param_1 + 0x14) = iVar1 - iVar3;
  *(undefined1 *)(*(long *)(param_1 + 8) + (long)(iVar1 - iVar3)) = 0;
  return;
}

