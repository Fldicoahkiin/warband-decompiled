// hkReferencedObjectLock::~hkReferencedObjectLock()  Linux 0x10fd930

/* hkReferencedObjectLock::~hkReferencedObjectLock() */

void __thiscall hkReferencedObjectLock::~hkReferencedObjectLock(hkReferencedObjectLock *this)

{
  code *pcVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkReferencedObjectLock_0196c670;
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  if (iVar2 == 0) {
    *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
               "~hkCriticalSection");
  perror("pthread_mutex_destroy(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

