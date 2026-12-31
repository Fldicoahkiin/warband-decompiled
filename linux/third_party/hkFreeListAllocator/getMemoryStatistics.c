// hkFreeListAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x110a860

/* hkFreeListAllocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall
hkFreeListAllocator::getMemoryStatistics(hkFreeListAllocator *this,MemoryStatistics *param_1)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  int iVar2;
  int iVar3;
  hkFreeList *this_00;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  __mutex = (pthread_mutex_t *)(this + 0x10);
  for (iVar2 = *(int *)(this + 0x38); iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar3 = pthread_mutex_trylock(__mutex);
    if (iVar3 == 0) goto LAB_0110a8bb;
  }
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_0110a8bb:
  lVar6 = 0;
  lVar5 = 0;
  lVar4 = 0;
  (**(code **)(**(long **)(this + 0x50) + 0x48))(*(long **)(this + 0x50),param_1);
  iVar2 = *(int *)(this + 0x368);
  if (-1 < iVar2) {
    iVar3 = 0;
    uVar9 = 0xffffffff;
    uVar7 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar10 = 0xffffffff;
    do {
      this_00 = (hkFreeList *)(this + 0x68);
      if (iVar3 != iVar2) {
        this_00 = *(hkFreeList **)(this + (long)iVar3 * 8 + 0x220);
      }
      local_68 = uVar7;
      uStack_64 = uVar8;
      uStack_60 = uVar9;
      uStack_5c = uVar10;
      local_58 = uVar7;
      uStack_54 = uVar8;
      uStack_50 = uVar9;
      uStack_4c = uVar10;
      local_48 = uVar7;
      uStack_44 = uVar8;
      uStack_40 = uVar9;
      uStack_3c = uVar10;
      hkFreeList::getMemoryStatistics(this_00,(MemoryStatistics *)&local_68);
      if (((*(long *)this_00 != 0) || (*(ulong *)(this_00 + 0x40) < *(ulong *)(this_00 + 0x48))) &&
         ((ulong)*(uint *)(param_1 + 0x28) < *(ulong *)(this_00 + 8))) {
        *(ulong *)(param_1 + 0x28) = *(ulong *)(this_00 + 8);
      }
      iVar2 = *(int *)(this + 0x368);
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + CONCAT44(uStack_4c,uStack_50);
      lVar5 = lVar5 + CONCAT44(uStack_5c,uStack_60);
      lVar6 = lVar6 + CONCAT44(uStack_64,local_68);
    } while (iVar3 <= iVar2);
  }
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + (lVar5 - lVar6);
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + lVar4;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x48);
  iVar2 = pthread_mutex_unlock(__mutex);
  if (iVar2 == 0) {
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

