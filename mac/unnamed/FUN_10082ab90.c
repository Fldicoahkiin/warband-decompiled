// FUN_10082ab90  macOS 0x10082ab90

undefined8 FUN_10082ab90(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  if (*(int *)(param_1 + 0x48) < 1) {
    return 1;
  }
  lVar1 = 0;
  while( true ) {
    lVar2 = *(long *)(*(long *)(param_1 + 0x40) + lVar1 * 8) + 0x20;
    if ((lVar2 == param_2) || (lVar2 == param_3)) break;
    lVar1 = lVar1 + 1;
    if (*(int *)(param_1 + 0x48) <= (int)lVar1) {
      return 1;
    }
  }
  return 0;
}

