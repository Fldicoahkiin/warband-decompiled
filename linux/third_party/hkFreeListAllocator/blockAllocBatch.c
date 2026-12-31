// hkFreeListAllocator::blockAllocBatch(void**, int, int)  Linux 0x1109c20

/* hkFreeListAllocator::blockAllocBatch(void**, int, int) */

void __thiscall
hkFreeListAllocator::blockAllocBatch
          (hkFreeListAllocator *this,void **param_1,int param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  void **ppvVar1;
  hkFreeList *this_00;
  code *pcVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  void **ppvVar12;
  void **ppvVar13;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar4 = *(int *)(this + 0x38); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_01109c79;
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
LAB_01109c79:
  if (param_3 < 0x281) {
    this_00 = *(hkFreeList **)(this + (long)(param_3 + 0xf >> 4) * 8 + 0xd8);
    ppvVar1 = param_1 + param_2;
    lVar6 = *(long *)(this_00 + 0x68);
    plVar8 = *(long **)this_00;
    ppvVar13 = param_1;
    if ((param_1 < ppvVar1) && (plVar8 != (long *)0x0)) {
      do {
        *ppvVar13 = plVar8;
        ppvVar13 = ppvVar13 + 1;
        plVar8 = (long *)*plVar8;
        if (ppvVar1 <= ppvVar13) break;
      } while (plVar8 != (long *)0x0);
      lVar9 = *(long *)(this_00 + 0x68);
      lVar11 = -((long)ppvVar13 - (long)param_1 >> 3);
    }
    else {
      lVar11 = 0;
      lVar9 = lVar6;
    }
    lVar11 = lVar11 + lVar9;
    *(long **)this_00 = plVar8;
    *(long *)(this_00 + 0x68) = lVar11;
    if (ppvVar13 < ppvVar1) {
      do {
        while (pvVar5 = *(void **)(this_00 + 0x40), pvVar5 < *(void **)(this_00 + 0x48)) {
          if (ppvVar13 < ppvVar1) {
            ppvVar12 = ppvVar13;
            do {
              *ppvVar12 = pvVar5;
              ppvVar12 = ppvVar12 + 1;
              pvVar5 = (void *)(*(long *)(this_00 + 8) + *(long *)(this_00 + 0x40));
              *(void **)(this_00 + 0x40) = pvVar5;
              if (*(void **)(this_00 + 0x48) <= pvVar5) break;
            } while (ppvVar12 < ppvVar1);
            lVar9 = -((long)ppvVar12 - (long)ppvVar13 >> 3);
            ppvVar13 = ppvVar12;
          }
          else {
            lVar9 = 0;
          }
          *(long *)(this_00 + 0x68) = *(long *)(this_00 + 0x68) + lVar9;
          if (ppvVar1 <= ppvVar13) goto LAB_01109e74;
        }
        pvVar5 = (void *)hkFreeList::addSpace(this_00);
        *ppvVar13 = pvVar5;
        ppvVar13 = ppvVar13 + 1;
      } while (ppvVar13 < ppvVar1);
LAB_01109e74:
      lVar11 = *(long *)(this_00 + 0x68);
    }
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + (lVar11 - lVar6) * *(long *)(this_00 + 8);
  }
  else if (0 < param_2) {
    ppvVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      pvVar5 = (void *)(**(code **)(**(long **)(this + 0x50) + 0x10))
                                 (*(long **)(this + 0x50),param_3);
      *param_1 = pvVar5;
      param_1 = param_1 + 1;
    } while (param_1 != ppvVar1);
  }
  if (*(long **)(this + 0x58) != (long *)0x0) {
    lVar6 = (**(code **)(**(long **)(this + 0x58) + 0x40))();
    uVar7 = lVar6 - *(long *)(this + 0x40);
    uVar10 = *(ulong *)(this + 0x48);
    if (*(ulong *)(this + 0x48) <= uVar7) {
      uVar10 = uVar7;
    }
    *(ulong *)(this + 0x48) = uVar10;
    if (*(ulong *)(this + 0x1570) <= uVar7) {
      hkSetOutOfMemoryState(1);
    }
  }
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

