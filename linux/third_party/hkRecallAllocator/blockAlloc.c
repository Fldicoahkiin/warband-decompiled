// hkRecallAllocator::blockAlloc(int)  Linux 0x111ef20

/* hkRecallAllocator::blockAlloc(int) */

undefined8 * __thiscall hkRecallAllocator::blockAlloc(hkRecallAllocator *this,int param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  
  __mutex = (pthread_mutex_t *)(this + 8);
  for (iVar3 = *(int *)(this + 0x30); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar2 = pthread_mutex_trylock(__mutex);
    if (iVar2 == 0) goto LAB_0111ef69;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar1)();
    return puVar4;
  }
LAB_0111ef69:
  iVar3 = (param_1 + 0xfU & 0xfffffff0) + 0x10;
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)(this + 0x38) + 0x10))(*(long **)(this + 0x38),iVar3);
  *(int *)(puVar4 + 1) = iVar3;
  *(int *)((long)puVar4 + 0xc) = param_1;
  *puVar4 = *(undefined8 *)(this + 0x70);
  lVar6 = (long)param_1 + *(long *)(this + 0x48);
  *(undefined8 **)(this + 0x70) = puVar4;
  *(long *)(this + 0x40) = *(long *)(this + 0x40) + (long)iVar3;
  *(long *)(this + 0x48) = lVar6;
  lVar5 = *(long *)(this + 0x50);
  if (*(long *)(this + 0x50) <= lVar6) {
    lVar5 = lVar6;
  }
  *(long *)(this + 0x50) = lVar5;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return puVar4 + 2;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  puVar4 = (undefined8 *)(*pcVar1)();
  return puVar4;
}

