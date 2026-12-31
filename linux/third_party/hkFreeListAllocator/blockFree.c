// hkFreeListAllocator::blockFree(void*, int)  Linux 0x1109ea0

/* hkFreeListAllocator::blockFree(void*, int) */

void __thiscall hkFreeListAllocator::blockFree(hkFreeListAllocator *this,void *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (void *)0x0) {
    __mutex = (pthread_mutex_t *)(this + 0x10);
    for (iVar5 = *(int *)(this + 0x38); iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar4 = pthread_mutex_trylock(__mutex);
      if (iVar4 == 0) goto LAB_01109ef9;
    }
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
LAB_01109ef9:
    if (param_2 < 0x281) {
      puVar1 = *(undefined8 **)(this + (long)(param_2 + 0xf >> 4) * 8 + 0xd8);
      lVar2 = puVar1[0xd];
      puVar1[0xd] = lVar2 + 1;
      *(undefined8 *)param_1 = *puVar1;
      *puVar1 = param_1;
      *(long *)(this + 0x40) = *(long *)(this + 0x40) + (puVar1[0xd] - lVar2) * puVar1[1];
    }
    else {
      (**(code **)(**(long **)(this + 0x50) + 0x18))(*(long **)(this + 0x50),param_1,param_2);
    }
    iVar5 = pthread_mutex_unlock(__mutex);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

