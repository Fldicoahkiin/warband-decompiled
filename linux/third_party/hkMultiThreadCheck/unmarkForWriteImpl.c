// hkMultiThreadCheck::unmarkForWriteImpl()  Linux 0x111d610

/* hkMultiThreadCheck::unmarkForWriteImpl() */

void __thiscall hkMultiThreadCheck::unmarkForWriteImpl(hkMultiThreadCheck *this)

{
  short sVar1;
  code *pcVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  int iVar4;
  
  __mutex = s_criticalSection;
  if ((-1 < *(short *)(this + 8)) && (s_criticalSection != (pthread_mutex_t *)0x0)) {
    for (iVar4 = s_criticalSection[1].__data.__lock; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = pthread_mutex_trylock(__mutex);
      if (iVar3 == 0) goto LAB_0111d669;
    }
    iVar4 = pthread_mutex_lock(__mutex);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
LAB_0111d669:
    sVar1 = *(short *)(this + 8);
    *(short *)(this + 8) = sVar1 + -1;
    *(short *)(this + 10) = (short)((int)(uint)*(ushort *)(this + 10) >> 1);
    if ((short)(sVar1 + -1) == 0) {
      *(undefined4 *)this = 0xfffffff1;
    }
    iVar4 = pthread_mutex_unlock(__mutex);
    if (iVar4 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

