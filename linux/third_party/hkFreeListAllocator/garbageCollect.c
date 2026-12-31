// hkFreeListAllocator::garbageCollect()  Linux 0x110aa50

/* hkFreeListAllocator::garbageCollect() */

void __thiscall hkFreeListAllocator::garbageCollect(hkFreeListAllocator *this)

{
  pthread_mutex_t *__mutex;
  hkFreeList *this_00;
  long lVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar5 = *(int *)(this + 0x38); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar6 = pthread_mutex_trylock(__mutex);
    if (iVar6 == 0) goto LAB_0110aaab;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_0110aaab:
  iVar5 = *(int *)(this + 0x368);
  bVar4 = false;
  bVar3 = false;
  iVar6 = 0;
  while( true ) {
    for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      this_00 = *(hkFreeList **)(this + (long)iVar6 * 8 + 0x220);
      lVar1 = *(long *)(this_00 + 0x68);
      iVar5 = hkFreeList::findGarbage(this_00);
      if (iVar5 < 0) {
        bVar4 = true;
      }
      if (*(long *)(this_00 + 0x20) != 0) {
        bVar3 = true;
      }
      hkFreeList::freeAllFreeBlocks(this_00);
      *(long *)(this + 0x40) =
           *(long *)(this + 0x40) + (*(long *)(this_00 + 0x68) - lVar1) * *(long *)(this_00 + 8);
      iVar5 = *(int *)(this + 0x368);
    }
    if ((!bVar3) || (!bVar4)) break;
    bVar4 = true;
    bVar3 = false;
    iVar6 = 0;
  }
  if (*(long **)(this + 0x58) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x58) + 0x10))();
  }
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 == 0) {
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

