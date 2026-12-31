// hkFreeListAllocator::walkMemory(void (*)(void*, unsigned long, bool, int, void*), void*)  Linux 0x110b940

/* hkFreeListAllocator::walkMemory(void (*)(void*, unsigned long, bool, int, void*), void*) */

ulong __thiscall
hkFreeListAllocator::walkMemory
          (hkFreeListAllocator *this,_func_void_void_ptr_ulong_bool_int_void_ptr *param_1,
          void *param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  undefined8 *puVar2;
  hkFreeList *this_00;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  hkFreeListAllocator *phVar15;
  long *local_1b8;
  long *local_1b0;
  int local_1a8;
  _func_void_void_ptr_ulong_bool_int_void_ptr *local_1a0;
  void *local_198;
  long local_188 [43];
  
  if (*(long *)(this + 0x58) == 0) {
    return 1;
  }
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar6 = *(int *)(this + 0x38); iVar6 != 0; iVar6 = iVar6 + -1) {
    iVar13 = pthread_mutex_trylock(__mutex);
    if (iVar13 == 0) goto LAB_0110b9aa;
  }
  iVar6 = pthread_mutex_lock(__mutex);
  if (iVar6 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar3 = (code *)swi(3);
    uVar8 = (*pcVar3)();
    return uVar8;
  }
LAB_0110b9aa:
  phVar15 = this + 0x220;
  hkString::memCpy(local_188,phVar15,*(int *)(this + 0x368) << 3);
  puVar4 = hkMallocAllocator::m_defaultMallocAllocator;
  uVar5 = *(uint *)(this + 0x368);
  local_1b0 = (long *)0x0;
  local_1a8 = 0;
  local_188[(int)uVar5] = (long)(this + 0x68);
  local_1b8 = (long *)hkMallocAllocator::m_defaultMallocAllocator;
  local_1a0 = param_1;
  local_198 = param_2;
  if ((int)(uVar5 + 1) < 1) {
    local_1b0 = (long *)(**(code **)(*(long *)hkMallocAllocator::m_defaultMallocAllocator + 0x10))
                                  (hkMallocAllocator::m_defaultMallocAllocator,0);
    if (local_1b0 == (long *)0x0) goto LAB_0110bb0f;
  }
  else {
    lVar14 = 0;
    do {
      lVar1 = local_188[lVar14];
      lVar14 = lVar14 + 1;
      iVar6 = hkFreeList::calcNumBlocks(*(Block **)(lVar1 + 0x18));
      local_1a8 = local_1a8 + iVar6;
      iVar6 = hkFreeList::calcNumBlocks(*(Block **)(lVar1 + 0x20));
      local_1a8 = iVar6 + local_1a8;
    } while ((int)lVar14 < (int)(uVar5 + 1));
    local_1b0 = (long *)(**(code **)(*(long *)puVar4 + 0x10))(puVar4,local_1a8 * 8);
    plVar12 = local_188;
    plVar7 = local_1b0;
    if (local_1b0 == (long *)0x0) goto LAB_0110bb0f;
    do {
      lVar14 = *plVar12;
      plVar11 = *(long **)(lVar14 + 0x18);
      if (plVar11 != (long *)0x0) {
        do {
          plVar9 = (long *)plVar11[1];
          if ((long *)plVar11[1] == (long *)0x0) {
            plVar9 = plVar11;
          }
          *plVar7 = (long)plVar9;
          plVar7 = plVar7 + 1;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
        lVar14 = *plVar12;
      }
      for (puVar2 = *(undefined8 **)(lVar14 + 0x20); puVar2 != (undefined8 *)0x0;
          puVar2 = (undefined8 *)*puVar2) {
        puVar10 = (undefined8 *)puVar2[1];
        if ((undefined8 *)puVar2[1] == (undefined8 *)0x0) {
          puVar10 = puVar2;
        }
        *plVar7 = (long)puVar10;
        plVar7 = plVar7 + 1;
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != local_188 + (ulong)uVar5 + 1);
  }
  if (1 < local_1a8) {
    hkAlgorithm::quickSortRecursive<void*,hkAlgorithm::less<void*>>(local_1b0,0,local_1a8 + -1);
  }
LAB_0110bb0f:
  uVar5 = (**(code **)(**(long **)(this + 0x58) + 0x38))
                    (*(long **)(this + 0x58),WalkInfo::_Callback,&local_1b8);
  if (uVar5 == 0) {
    if (local_1b0 != (long *)0x0) {
      (**(code **)(*local_1b8 + 0x18))(local_1b8,local_1b0,local_1a8 << 3);
    }
    iVar6 = *(int *)(this + 0x368);
    if (0 < iVar6) {
      iVar13 = 0;
      do {
        this_00 = *(hkFreeList **)phVar15;
        iVar13 = iVar13 + 1;
        phVar15 = phVar15 + 8;
        hkFreeList::walkMemory(this_00,param_1,iVar13,param_2);
        iVar6 = *(int *)(this + 0x368);
      } while (iVar13 < iVar6);
    }
    uVar8 = 0;
    hkFreeList::walkMemory((hkFreeList *)(this + 0x68),param_1,iVar6 + 1,param_2);
  }
  else {
    uVar8 = (ulong)uVar5;
    if (local_1b0 != (long *)0x0) {
      (**(code **)(*local_1b8 + 0x18))(local_1b8,local_1b0,local_1a8 << 3);
    }
  }
  iVar6 = pthread_mutex_unlock(__mutex);
  if (iVar6 == 0) {
    return uVar8;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar3 = (code *)swi(3);
  uVar8 = (*pcVar3)();
  return uVar8;
}

