// FUN_1007b3410  macOS 0x1007b3410

undefined8 FUN_1007b3410(long param_1,long param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x1a8) < 1) {
    return 0;
  }
  lVar1 = 0;
  do {
    if (*(long *)(*(long *)(param_1 + 0x1a0) + lVar1 * 8) == param_2) {
      return 1;
    }
    lVar1 = lVar1 + 1;
  } while ((int)lVar1 < *(int *)(param_1 + 0x1a8));
  return 0;
}

