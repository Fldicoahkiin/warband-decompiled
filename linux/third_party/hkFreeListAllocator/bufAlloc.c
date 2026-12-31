// hkFreeListAllocator::bufAlloc(int&)  Linux 0x110a000

/* hkFreeListAllocator::bufAlloc(int&) */

undefined8 * __thiscall hkFreeListAllocator::bufAlloc(hkFreeListAllocator *this,int *param_1)

{
  pthread_mutex_t *__mutex;
  hkFreeList *this_00;
  long *plVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar4 = *(int *)(this + 0x38); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_0110a051;
  }
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar2)();
    return puVar6;
  }
LAB_0110a051:
  if (*param_1 < 0x281) {
    this_00 = *(hkFreeList **)(this + (long)(*param_1 + 0xf >> 4) * 8 + 0xd8);
    puVar6 = *(undefined8 **)this_00;
    lVar7 = *(long *)(this_00 + 0x68);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = *(undefined8 **)(this_00 + 0x40);
      if (puVar6 < *(undefined8 **)(this_00 + 0x48)) {
        lVar9 = *(long *)(this_00 + 8);
        lVar5 = lVar7 + -1;
        *(long *)(this_00 + 0x68) = lVar5;
        *(long *)(this_00 + 0x40) = (long)puVar6 + lVar9;
      }
      else {
        puVar6 = (undefined8 *)hkFreeList::addSpace(this_00);
        lVar9 = *(long *)(this_00 + 8);
        lVar5 = *(long *)(this_00 + 0x68);
      }
    }
    else {
      lVar5 = lVar7 + -1;
      *(long *)(this_00 + 0x68) = lVar5;
      *(undefined8 *)this_00 = *puVar6;
      lVar9 = *(long *)(this_00 + 8);
    }
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + (lVar5 - lVar7) * lVar9;
    *param_1 = (int)*(undefined8 *)(this_00 + 8);
    plVar1 = *(long **)(this + 0x58);
  }
  else {
    puVar6 = (undefined8 *)(**(code **)(**(long **)(this + 0x50) + 0x10))();
    plVar1 = *(long **)(this + 0x58);
  }
  if (plVar1 != (long *)0x0) {
    lVar7 = (**(code **)(*plVar1 + 0x40))();
    uVar10 = lVar7 - *(long *)(this + 0x40);
    uVar8 = *(ulong *)(this + 0x48);
    if (*(ulong *)(this + 0x48) <= uVar10) {
      uVar8 = uVar10;
    }
    *(ulong *)(this + 0x48) = uVar8;
    if (*(ulong *)(this + 0x1570) <= uVar10) {
      hkSetOutOfMemoryState(1);
    }
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  if (iVar4 == 0) {
    return puVar6;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar2 = (code *)swi(3);
  puVar6 = (undefined8 *)(*pcVar2)();
  return puVar6;
}

