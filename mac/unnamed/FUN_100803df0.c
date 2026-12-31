// FUN_100803df0  macOS 0x100803df0

void FUN_100803df0(long param_1,undefined4 param_2)

{
  uint uVar1;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x20,4);
    uVar1 = *(uint *)(param_1 + 0x28);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)(int)uVar1 * 4) = param_2;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
  return;
}

