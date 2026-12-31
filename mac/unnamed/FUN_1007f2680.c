// FUN_1007f2680  macOS 0x1007f2680

undefined4 FUN_1007f2680(long param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  plVar1 = *(long **)(param_1 + 0x70);
  uVar3 = 0xffffffff;
  if (plVar1 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_2,param_3);
    if (iVar2 != -1) {
      uVar3 = FUN_1007fb780(param_2,"hkFreeListAllocator",iVar2);
      if (0 < *(int *)(param_1 + 0x380)) {
        lVar4 = 0;
        do {
          FUN_10080db10(*(undefined8 *)(param_1 + 0x238 + lVar4 * 8),param_2,1,uVar3);
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < *(int *)(param_1 + 0x380));
      }
      FUN_10080db10(param_1 + 0x80,param_2,0,uVar3);
    }
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return uVar3;
}

