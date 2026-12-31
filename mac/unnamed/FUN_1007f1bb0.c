// FUN_1007f1bb0  macOS 0x1007f1bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f1bb0(long param_1,undefined4 param_2)

{
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  _DAT_1012bddb8 = param_2;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return;
}

