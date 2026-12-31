// hkFreeListAllocator::isOk() const  Linux 0x110a720

/* hkFreeListAllocator::isOk() const */

undefined8 __thiscall hkFreeListAllocator::isOk(hkFreeListAllocator *this)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  hkFreeListAllocator *phVar6;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar4 = *(int *)(this + 0x38); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_0110a769;
  }
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    uVar5 = (*pcVar1)();
    return uVar5;
  }
LAB_0110a769:
  iVar4 = 0;
  phVar6 = this + 0x220;
  if (0 < *(int *)(this + 0x368)) {
    do {
      cVar2 = hkFreeList::_checkFreeBlocks(*(hkFreeList **)phVar6);
      if (cVar2 == '\0') {
        uVar5 = 0;
        iVar4 = pthread_mutex_unlock(__mutex);
        goto joined_r0x0110a7b1;
      }
      iVar4 = iVar4 + 1;
      phVar6 = phVar6 + 8;
    } while (iVar4 < *(int *)(this + 0x368));
  }
  uVar5 = 1;
  iVar4 = pthread_mutex_unlock(__mutex);
joined_r0x0110a7b1:
  if (iVar4 == 0) {
    return uVar5;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  uVar5 = (*pcVar1)();
  return uVar5;
}

