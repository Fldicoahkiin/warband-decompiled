// FUN_1007d1e80  macOS 0x1007d1e80

undefined8 FUN_1007d1e80(long param_1,long param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x118) < 1) {
    return 0;
  }
  lVar1 = 0;
  do {
    if (*(long *)(*(long *)(param_1 + 0x110) + lVar1 * 8) == param_2) {
      return 1;
    }
    lVar1 = lVar1 + 1;
  } while ((int)lVar1 < *(int *)(param_1 + 0x118));
  return 0;
}

