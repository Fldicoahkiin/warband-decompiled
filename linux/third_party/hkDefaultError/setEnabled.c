// hkDefaultError::setEnabled(int, hkBool)  Linux 0x10f6600

/* hkDefaultError::setEnabled(int, hkBool) */

void __thiscall hkDefaultError::setEnabled(hkDefaultError *this,int param_1,char param_3)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  __mutex = (pthread_mutex_t *)(this + 0x48);
  for (iVar3 = *(int *)(this + 0x70); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_010f664d;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_010f664d:
  if (param_3 == '\0') {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (this + 0x10),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(long)param_1,1
              );
  }
  else {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (this + 0x10),(long)param_1);
  }
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

