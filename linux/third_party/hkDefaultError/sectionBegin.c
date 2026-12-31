// hkDefaultError::sectionBegin(int, char const*)  Linux 0x10f6300

/* hkDefaultError::sectionBegin(int, char const*) */

void hkDefaultError::sectionBegin(int param_1,char *param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 in_register_0000003c;
  long lVar5;
  
  lVar5 = CONCAT44(in_register_0000003c,param_1);
  __mutex = (pthread_mutex_t *)(lVar5 + 0x48);
  for (iVar4 = *(int *)(lVar5 + 0x70); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_010f6349;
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
LAB_010f6349:
  uVar1 = *(uint *)(lVar5 + 0x28);
  if (uVar1 == (*(uint *)(lVar5 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar5 + 0x20),4);
    uVar1 = *(uint *)(lVar5 + 0x28);
  }
  *(int *)(*(long *)(lVar5 + 0x20) + (long)(int)uVar1 * 4) = (int)param_2;
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
  iVar4 = pthread_mutex_unlock(__mutex);
  if (iVar4 == 0) {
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

