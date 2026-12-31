// hkReferencedObject::unlockAll()  Linux 0x10fd7a0

/* hkReferencedObject::unlockAll() */

void hkReferencedObject::unlockAll(void)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  undefined8 *in_FS_OFFSET;
  
  lVar3 = hkSingleton<hkReferencedObjectLock>::s_instance;
  lVar1 = *(long *)*in_FS_OFFSET;
  iVar4 = *(int *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0x10) + -1;
  *(int *)(hkSingleton<hkReferencedObjectLock>::s_instance + 0x10) = iVar4;
  if (iVar4 < 1) {
    *(undefined4 *)(lVar1 + 0x78) = 0;
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x20));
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

