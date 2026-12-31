// FUN_1007f1e50  macOS 0x1007f1e50

ulong FUN_1007f1e50(long param_1,int *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (*param_2 < 0x281) {
    plVar1 = *(long **)(param_1 + 0xf0 + (long)(*param_2 + 0xf >> 4) * 8);
    plVar2 = (long *)*plVar1;
    lVar4 = plVar1[0xd];
    if (plVar2 == (long *)0x0) {
      plVar2 = (long *)plVar1[8];
      if (plVar2 < (ulong)plVar1[9]) {
        lVar3 = lVar4 + -1;
        plVar1[0xd] = lVar3;
        plVar1[8] = plVar1[1] + (long)plVar2;
      }
      else {
        plVar2 = (long *)FUN_10080dd60(plVar1);
        lVar3 = plVar1[0xd];
      }
    }
    else {
      lVar3 = lVar4 + -1;
      plVar1[0xd] = lVar3;
      *plVar1 = *plVar2;
    }
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (lVar3 - lVar4) * plVar1[1];
    *param_2 = (int)plVar1[1];
  }
  else {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x68) + 0x10))();
  }
  if (*(long **)(param_1 + 0x70) != (long *)0x0) {
    lVar4 = (**(code **)(**(long **)(param_1 + 0x70) + 0x40))();
    uVar5 = lVar4 - *(long *)(param_1 + 0x58);
    uVar6 = *(ulong *)(param_1 + 0x60);
    if (*(ulong *)(param_1 + 0x60) < uVar5) {
      uVar6 = uVar5;
    }
    *(ulong *)(param_1 + 0x60) = uVar6;
    if (*(ulong *)(param_1 + 0x1588) <= uVar5) {
      FUN_100816ef0(1);
    }
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return (ulong)plVar2;
}

