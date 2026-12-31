// hkRecallAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x111f060

/* hkRecallAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall
hkRecallAllocator::getMemoryStatistics(hkRecallAllocator *this,MemoryStatistics *param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  __mutex = (pthread_mutex_t *)(this + 8);
  for (iVar3 = *(int *)(this + 0x30); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0111f0a9;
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
LAB_0111f0a9:
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(this + 0x68);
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

