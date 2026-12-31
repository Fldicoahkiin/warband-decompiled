// FUN_10080a980  macOS 0x10080a980

void FUN_10080a980(long param_1,long param_2,int param_3)

{
  long lVar1;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x440));
  *(long *)(param_1 + 0x30) = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x80000040;
  *(long *)(param_1 + 8) = param_2;
  *(long *)(param_1 + 0x18) = param_2;
  lVar1 = (long)param_3;
  if (param_2 == 0) {
    lVar1 = 0;
  }
  *(long *)(param_1 + 0x10) = lVar1 + param_2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x440));
  return;
}

