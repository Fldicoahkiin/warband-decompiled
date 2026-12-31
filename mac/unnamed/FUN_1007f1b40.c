// FUN_1007f1b40  macOS 0x1007f1b40

long FUN_1007f1b40(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  if (*(long **)(param_1 + 0x70) != (long *)0x0) {
    lVar1 = *(long *)(param_1 + 0x58);
    lVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x40))();
    lVar2 = lVar2 - lVar1;
  }
  return lVar2;
}

