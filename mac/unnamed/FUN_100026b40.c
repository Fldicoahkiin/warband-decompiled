// FUN_100026b40  macOS 0x100026b40

void FUN_100026b40(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  iVar2 = *(int *)(param_1 + 0x20);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x18) + lVar3);
      if (lVar1 != 0) {
        *(undefined4 *)(lVar1 + 0x4c) = param_2;
      }
      lVar3 = lVar3 + 0x60;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

