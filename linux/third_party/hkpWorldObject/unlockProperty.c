// hkpWorldObject::unlockProperty(unsigned int)  Linux 0x1276b30

/* hkpWorldObject::unlockProperty(unsigned int) */

void hkpWorldObject::unlockProperty(uint param_1)

{
  long lVar1;
  pthread_mutex_t *__mutex;
  code *pcVar2;
  int iVar3;
  undefined4 in_register_0000003c;
  
  lVar1 = *(long *)(CONCAT44(in_register_0000003c,param_1) + 0x10);
  if (((lVar1 == 0) ||
      (__mutex = *(pthread_mutex_t **)(lVar1 + 0x130), __mutex == (pthread_mutex_t *)0x0)) ||
     (iVar3 = pthread_mutex_unlock(__mutex), iVar3 == 0)) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

