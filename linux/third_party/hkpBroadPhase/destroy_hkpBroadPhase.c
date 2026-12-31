// hkpBroadPhase::~hkpBroadPhase()  Linux 0x11ed110

/* hkpBroadPhase::~hkpBroadPhase() */

void __thiscall hkpBroadPhase::~hkpBroadPhase(hkpBroadPhase *this)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  undefined8 *in_FS_OFFSET;
  
  __mutex = *(pthread_mutex_t **)(this + 0x20);
  *(undefined ***)this = &PTR__hkpBroadPhase_019bdad0;
  if (__mutex != (pthread_mutex_t *)0x0) {
    iVar2 = pthread_mutex_destroy(__mutex);
    if (iVar2 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),__mutex,0x30);
    *(undefined8 *)(this + 0x20) = 0;
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

