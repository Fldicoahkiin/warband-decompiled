// FUN_1007b0b90  macOS 0x1007b0b90

void FUN_1007b0b90(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)(param_2 + 0x31);
  if ((uVar1 & 0x500) == 0x100) {
    uVar1 = uVar1 & 0xcfff | 0x1000;
    *(ushort *)(param_2 + 0x31) = uVar1;
  }
  *(ushort *)(param_2 + 0x31) = uVar1 & 0xf3ff | 0x400;
  _pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x128));
  if (*(short *)(param_2 + 0x2e) == -1) {
    *(undefined2 *)(param_2 + 0x2e) = *(undefined2 *)(param_1 + 0x68);
    uVar2 = *(uint *)(param_1 + 0x68);
    if (uVar2 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x60,8);
      uVar2 = *(uint *)(param_1 + 0x68);
    }
    *(long *)(*(long *)(param_1 + 0x60) + (long)(int)uVar2 * 8) = param_2;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
  return;
}

