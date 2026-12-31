// hkSolverAllocator::setBuffer(void*, int)  Linux 0x11202f0

/* hkSolverAllocator::setBuffer(void*, int) */

void __thiscall hkSolverAllocator::setBuffer(hkSolverAllocator *this,void *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  __mutex = (pthread_mutex_t *)(this + 0x440);
  for (iVar3 = *(int *)(this + 0x468); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_01120349;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_01120349:
  *(void **)(this + 8) = param_1;
  *(hkSolverAllocator **)(this + 0x30) = this + 0x40;
  lVar4 = 0;
  if (param_1 != (void *)0x0) {
    lVar4 = (long)param_2;
  }
  *(void **)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000040;
  *(long *)(this + 0x10) = lVar4 + (long)param_1;
  *(undefined4 *)(this + 0x20) = 0;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

