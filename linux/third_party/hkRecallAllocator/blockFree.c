// hkRecallAllocator::blockFree(void*, int)  Linux 0x111f180

/* hkRecallAllocator::blockFree(void*, int) */

void __thiscall hkRecallAllocator::blockFree(hkRecallAllocator *this,void *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  undefined8 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_1 != (void *)0x0) {
    __mutex = (pthread_mutex_t *)(this + 8);
    for (iVar3 = *(int *)(this + 0x30); iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar2 = pthread_mutex_trylock(__mutex);
      if (iVar2 == 0) goto LAB_0111f1d9;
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
LAB_0111f1d9:
    local_38 = *(undefined8 **)(this + 0x70);
    local_2c = 0xffffffff;
    local_30 = 0xffffffff;
    ppuVar4 = &local_38;
    for (puVar5 = local_38; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)*puVar5) {
      if (puVar5 == (undefined8 *)((long)param_1 + -0x10)) {
        *ppuVar4 = (undefined8 *)*puVar5;
        *(long *)(this + 0x48) = *(long *)(this + 0x48) - (long)param_2;
        *(undefined8 **)(this + 0x70) = local_38;
        *(long *)(this + 0x40) =
             *(long *)(this + 0x40) - (long)(int)((param_2 + 0xfU & 0xfffffff0) + 0x10);
        (**(code **)(**(long **)(this + 0x38) + 0x18))
                  (*(long **)(this + 0x38),puVar5,*(undefined4 *)(puVar5 + 1));
        iVar3 = pthread_mutex_unlock(__mutex);
        if (iVar3 == 0) {
          return;
        }
        goto LAB_0111f26c;
      }
      ppuVar4 = (undefined8 **)puVar5;
    }
    iVar3 = pthread_mutex_unlock(__mutex);
    if (iVar3 != 0) {
LAB_0111f26c:
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

