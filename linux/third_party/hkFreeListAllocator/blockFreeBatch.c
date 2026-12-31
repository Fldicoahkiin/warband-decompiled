// hkFreeListAllocator::blockFreeBatch(void**, int, int)  Linux 0x110ac00

/* hkFreeListAllocator::blockFreeBatch(void**, int, int) */

void __thiscall
hkFreeListAllocator::blockFreeBatch
          (hkFreeListAllocator *this,void **param_1,int param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  void **ppvVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar6 = *(int *)(this + 0x38); iVar6 != 0; iVar6 = iVar6 + -1) {
    iVar5 = pthread_mutex_trylock(__mutex);
    if (iVar5 == 0) goto LAB_0110ac59;
  }
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
LAB_0110ac59:
  if (param_3 < 0x281) {
    plVar2 = *(long **)(this + (long)(param_3 + 0xf >> 4) * 8 + 0xd8);
    lVar3 = plVar2[0xd];
    plVar2[0xd] = param_2 + lVar3;
    plVar8 = (long *)*plVar2;
    while (param_2 = param_2 + -1, plVar7 = plVar8, -1 < param_2) {
      while( true ) {
        plVar8 = *param_1;
        param_1 = param_1 + 1;
        if (plVar8 == (long *)0x0) break;
        param_2 = param_2 + -1;
        *plVar8 = (long)plVar7;
        plVar7 = plVar8;
        if (param_2 < 0) goto LAB_0110ad79;
      }
      plVar2[0xd] = plVar2[0xd] + -1;
      plVar8 = plVar7;
    }
LAB_0110ad79:
    *plVar2 = (long)plVar8;
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + (plVar2[0xd] - lVar3) * plVar2[1];
  }
  else if (0 < param_2) {
    ppvVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      if (*param_1 != (void *)0x0) {
        (**(code **)(**(long **)(this + 0x50) + 0x18))(*(long **)(this + 0x50),*param_1,param_3);
      }
      param_1 = param_1 + 1;
    } while (param_1 != ppvVar1);
  }
  iVar6 = pthread_mutex_unlock(__mutex);
  if (iVar6 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

