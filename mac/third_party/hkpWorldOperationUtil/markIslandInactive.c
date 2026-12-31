// hkpWorldOperationUtil::markIslandInactive(hkpWorld*, hkpSimulationIsland*)  macOS 0x1007ae8d0

void FUN_1007ae8d0(long param_1,long param_2)

{
  uint uVar1;
  
  *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) & 0xf3;
  _pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x128));
  if (*(short *)(param_2 + 0x2e) == -1) {
    *(undefined2 *)(param_2 + 0x2e) = *(undefined2 *)(param_1 + 0x68);
    uVar1 = *(uint *)(param_1 + 0x68);
    if (uVar1 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x60,8);
      uVar1 = *(uint *)(param_1 + 0x68);
    }
    *(long *)(*(long *)(param_1 + 0x60) + (long)(int)uVar1 * 8) = param_2;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
  return;
}

