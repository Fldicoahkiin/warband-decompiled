// FUN_100a00294  macOS 0x100a00294

void FUN_100a00294(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  if (*(long *)(lVar1 + -8) != 0) {
    lVar2 = *(long *)(lVar1 + -8) * 0x148;
    do {
      FUN_100923494(lVar1 + -0x148 + lVar2);
      lVar2 = lVar2 + -0x148;
    } while (lVar2 != 0);
  }
  operator_delete__((void *)(lVar1 + -8));
  return;
}

