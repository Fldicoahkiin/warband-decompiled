// hkFreeListAllocator::incrementalGarbageCollect(int)  Linux 0x110a200

/* hkFreeListAllocator::incrementalGarbageCollect(int) */

void __thiscall
hkFreeListAllocator::incrementalGarbageCollect(hkFreeListAllocator *this,int param_1)

{
  pthread_mutex_t *__mutex;
  hkFreeList *this_00;
  long lVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_3c [3];
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar5 = *(int *)(this + 0x38); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar6 = pthread_mutex_trylock(__mutex);
    if (iVar6 == 0) goto LAB_0110a251;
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
LAB_0110a251:
  iVar5 = *(int *)(this + 0x1578);
  iVar6 = 1;
  if (0 < param_1) {
    iVar6 = param_1;
  }
  iVar7 = iVar5;
  do {
    this_00 = *(hkFreeList **)(this + (long)iVar7 * 8 + 0x220);
    lVar1 = *(long *)(this_00 + 0x68);
    cVar4 = hkFreeList::incrementalFindGarbage(this_00,iVar6,local_3c);
    if ((cVar4 != '\0') && (iVar7 = iVar7 + 1, *(int *)(this + 0x368) <= iVar7)) {
      iVar7 = 0;
    }
    hkFreeList::freeAllFreeBlocks(this_00);
    iVar6 = iVar6 - local_3c[0];
    *(long *)(this + 0x40) =
         *(long *)(this + 0x40) + (*(long *)(this_00 + 0x68) - lVar1) * *(long *)(this_00 + 8);
  } while ((iVar7 != iVar5) && (0 < iVar6));
  plVar2 = *(long **)(this + 0x58);
  *(int *)(this + 0x1578) = iVar7;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
  }
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

