// hkVersionPatchManager::applyPatches(hkDataWorld&, hkVersionPatchManager::ClassWrapper*) const  Linux 0x136ecd0

/* hkVersionPatchManager::applyPatches(hkDataWorld&, hkVersionPatchManager::ClassWrapper*) const */

ulong __thiscall
hkVersionPatchManager::applyPatches
          (hkVersionPatchManager *this,hkDataWorld *param_1,ClassWrapper *param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined **local_48 [2];
  long *local_38;
  
  __mutex = (pthread_mutex_t *)(this + 0x38);
  hkDefaultClassWrapper::hkDefaultClassWrapper
            ((hkDefaultClassWrapper *)local_48,(hkClassNameRegistry *)0x0);
  local_58 = 0;
  if (param_2 == (ClassWrapper *)0x0) {
    param_2 = (ClassWrapper *)local_48;
  }
  iVar5 = *(int *)(this + 0x60);
  local_50 = 0;
  local_4c = -0x80000000;
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_0136ed51;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return uVar6;
  }
LAB_0136ed51:
  uVar4 = preparePatches(this,param_1,param_2,(hkArray *)&local_58);
  if (uVar4 == 0) {
    uVar4 = FUN_0136b110(param_1,&local_58);
  }
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                 "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return uVar6;
  }
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 8);
  }
  local_58 = 0;
  local_4c = 0x80000000;
  local_48[0] = &PTR__hkDefaultClassWrapper_019d8b10;
  if ((local_38 != (long *)0x0) && (*(short *)((long)local_38 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_38 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(local_38 + 1);
      if (bVar7) {
        *(uint *)(local_38 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_38 + 0x20))();
      return (ulong)uVar4;
    }
  }
  return (ulong)uVar4;
}

