// FUN_1008df9e6  macOS 0x1008df9e6

void FUN_1008df9e6(long param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(param_1 + 0xc8e8);
  if (lVar1 != *(long *)(param_1 + 0xc8e0)) {
    uVar2 = 0;
    lVar1 = *(long *)(param_1 + 0xc8e0);
    do {
      FUN_1008dfa48(param_1,*(undefined8 *)(lVar1 + uVar2 * 8));
      uVar2 = uVar2 + 1;
      lVar1 = *(long *)(param_1 + 0xc8e0);
    } while (uVar2 < (ulong)(*(long *)(param_1 + 0xc8e8) - lVar1 >> 3));
  }
  *(long *)(param_1 + 0xc8e8) = lVar1;
  *(undefined8 *)(param_1 + 0xc8d8) = 0;
  return;
}

