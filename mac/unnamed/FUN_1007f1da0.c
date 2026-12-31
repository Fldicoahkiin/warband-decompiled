// FUN_1007f1da0  macOS 0x1007f1da0

undefined1 FUN_1007f1da0(long param_1)

{
  char cVar1;
  long lVar2;
  undefined1 uVar3;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  uVar3 = 1;
  if (0 < *(int *)(param_1 + 0x380)) {
    lVar2 = 0;
    do {
      cVar1 = FUN_10080d460(*(undefined8 *)(param_1 + 0x238 + lVar2 * 8));
      if (cVar1 == '\0') {
        uVar3 = 0;
        break;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_1 + 0x380));
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return uVar3;
}

