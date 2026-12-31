// FUN_1008c77e0  macOS 0x1008c77e0

void FUN_1008c77e0(long param_1,undefined1 param_2)

{
  int iVar1;
  long lVar2;
  
  *(undefined1 *)(param_1 + 0x5c) = param_2;
  if (0 < *(int *)(param_1 + 0x40)) {
    iVar1 = 0;
    lVar2 = 0xc;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x38) + lVar2) = 0;
      lVar2 = lVar2 + 0x10;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x40));
  }
  return;
}

