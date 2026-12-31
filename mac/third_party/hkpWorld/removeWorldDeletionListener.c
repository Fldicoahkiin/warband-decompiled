// hkpWorld::removeWorldDeletionListener(hkpWorldDeletionListener*)  macOS 0x1007bfc10

void FUN_1007bfc10(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  lVar2 = -1;
  if (0 < *(int *)(param_1 + 0x1e0)) {
    do {
      if (*(long *)(*(long *)(param_1 + 0x1d8) + lVar1 * 8) == param_2) {
        lVar2 = lVar1;
        break;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < *(int *)(param_1 + 0x1e0));
  }
  *(undefined8 *)(*(long *)(param_1 + 0x1d8) + lVar2 * 8) = 0;
  return;
}

