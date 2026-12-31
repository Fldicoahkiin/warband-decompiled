// hkFreeListAllocator::addToSnapshot(hkMemorySnapshot&, int)  Linux 0x110a390

/* hkFreeListAllocator::addToSnapshot(hkMemorySnapshot&, int) */

ulong __thiscall
hkFreeListAllocator::addToSnapshot(hkFreeListAllocator *this,hkMemorySnapshot *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  hkFreeList *phVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  hkFreeListAllocator *phVar8;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar5 = *(int *)(this + 0x38); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar7 = pthread_mutex_trylock(__mutex);
    if (iVar7 == 0) goto LAB_0110a3e9;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar3 = (code *)swi(3);
    uVar6 = (*pcVar3)();
    return uVar6;
  }
LAB_0110a3e9:
  plVar1 = *(long **)(this + 0x58);
  if ((plVar1 == (long *)0x0) ||
     (iVar5 = (**(code **)(*plVar1 + 0x50))(plVar1,param_1,param_2), iVar5 == -1)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar7 = 0;
    uVar4 = hkMemorySnapshot::addProvider(param_1,"hkFreeListAllocator",iVar5);
    phVar8 = this + 0x220;
    uVar6 = (ulong)uVar4;
    if (0 < *(int *)(this + 0x368)) {
      do {
        phVar2 = *(hkFreeList **)phVar8;
        iVar7 = iVar7 + 1;
        phVar8 = phVar8 + 8;
        hkFreeList::addToSnapshot(phVar2,param_1,1,uVar6);
      } while (iVar7 < *(int *)(this + 0x368));
    }
    hkFreeList::addToSnapshot((hkFreeList *)(this + 0x68),param_1,0,uVar6);
  }
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 == 0) {
    return uVar6;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar3 = (code *)swi(3);
  uVar6 = (*pcVar3)();
  return uVar6;
}

