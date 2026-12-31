// hkMultiThreadCheck::staticQuit()  Linux 0x111cfe0

/* hkMultiThreadCheck::staticQuit() */

void hkMultiThreadCheck::staticQuit(void)

{
  code *pcVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  undefined8 *in_FS_OFFSET;
  
  if (s_stackTree != (CallTree *)0x0) {
    hkStackTracer::CallTree::quit(s_stackTree);
    hkStackTracer::CallTree::~CallTree(s_stackTree);
  }
  ppVar2 = s_criticalSection;
  if (s_criticalSection != (pthread_mutex_t *)0x0) {
    iVar3 = pthread_mutex_destroy(s_criticalSection);
    if (iVar3 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),ppVar2,0x30);
    s_criticalSection = (pthread_mutex_t *)0x0;
  }
  return;
}

