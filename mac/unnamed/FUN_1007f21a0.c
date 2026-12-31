// FUN_1007f21a0  macOS 0x1007f21a0

void FUN_1007f21a0(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_4 < 0x281) {
    plVar1 = *(long **)(param_1 + 0xf0 + (long)(param_4 + 0xf >> 4) * 8);
    lVar2 = plVar1[0xd];
    lVar5 = param_3 + lVar2;
    plVar1[0xd] = lVar5;
    plVar4 = (long *)*plVar1;
    if (0 < param_3) {
      do {
        while( true ) {
          plVar3 = (long *)*param_2;
          if (plVar3 != (long *)0x0) break;
          param_3 = param_3 + -1;
          lVar5 = plVar1[0xd] + -1;
          plVar1[0xd] = lVar5;
          param_2 = param_2 + 1;
          if (param_3 < 1) goto LAB_1007f2233;
        }
        *plVar3 = (long)plVar4;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        plVar4 = plVar3;
      } while (0 < param_3);
      lVar5 = plVar1[0xd];
    }
LAB_1007f2233:
    *plVar1 = (long)plVar4;
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (lVar5 - lVar2) * plVar1[1];
  }
  else if (0 < param_3) {
    do {
      if (*param_2 != 0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x18))
                  (*(long **)(param_1 + 0x68),*param_2,param_4);
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}

