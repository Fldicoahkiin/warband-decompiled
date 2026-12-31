// hkDefaultError::isEnabled(int)  Linux 0x10f6020

/* hkDefaultError::isEnabled(int) */

ulong __thiscall hkDefaultError::isEnabled(hkDefaultError *this,int param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  __mutex = (pthread_mutex_t *)(this + 0x48);
  for (iVar5 = *(int *)(this + 0x70); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_010f6069;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return uVar4;
  }
LAB_010f6069:
  iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x10),(long)param_1,0);
  iVar2 = pthread_mutex_unlock(__mutex);
  if (iVar2 == 0) {
    return (ulong)CONCAT31((int3)((uint)iVar5 >> 8),iVar3 == 0);
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}

