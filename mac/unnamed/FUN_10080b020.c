// FUN_10080b020  macOS 0x10080b020

void FUN_10080b020(long param_1,long param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long local_30;
  
  if (param_2 == 0) {
    return;
  }
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  plVar3 = (long *)(param_2 + -0x10);
  local_30 = *(long *)(param_1 + 0x88);
  plVar1 = &local_30;
  do {
    plVar2 = plVar1;
    plVar1 = (long *)*plVar2;
    if (plVar1 == (long *)0x0) goto LAB_10080b0e6;
  } while (plVar1 != plVar3);
  *plVar2 = *plVar3;
  *(long *)(param_1 + 0x88) = local_30;
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) - (long)(int)(param_3 + 0x1fU & 0xfffffff0);
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) - (long)param_3;
  (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
            (*(long **)(param_1 + 0x50),plVar3,*(undefined4 *)(param_2 + -8));
LAB_10080b0e6:
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return;
}

