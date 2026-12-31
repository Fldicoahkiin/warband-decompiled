// hkFreeListMemorySystem::printStatistics(hkOstream&) const  Linux 0x110c8d0

/* hkFreeListMemorySystem::printStatistics(hkOstream&) const */

void __thiscall
hkFreeListMemorySystem::printStatistics(hkFreeListMemorySystem *this,hkOstream *param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong local_f8 [12];
  ulong local_98 [6];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  __mutex = (pthread_mutex_t *)(this + 0x7990);
  for (iVar5 = *(int *)(this + 0x79b8); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_0110c929;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_0110c929:
  hkOstream::printf((char *)param_1,
                    "hkFreeListMemorySystem memory overview:\n=======================================\n"
                   );
  local_f8[0] = 0xffffffffffffffff;
  local_f8[1] = 0xffffffffffffffff;
  local_f8[2] = 0xffffffffffffffff;
  local_f8[3] = 0xffffffffffffffff;
  local_f8[4] = 0xffffffffffffffff;
  local_f8[5] = 0xffffffffffffffff;
  (**(code **)(**(long **)(this + 8) + 0x48))(*(long **)(this + 8),local_f8);
  local_f8[6] = 0xffffffffffffffff;
  local_f8[7] = 0xffffffffffffffff;
  local_f8[8] = 0xffffffffffffffff;
  local_f8[9] = -1;
  local_f8[10] = 0xffffffffffffffff;
  local_f8[0xb] = 0xffffffffffffffff;
  (**(code **)(**(long **)(this + 0x18) + 0x48))(*(long **)(this + 0x18),local_f8 + 6);
  local_98[0] = 0xffffffffffffffff;
  local_98[1] = 0xffffffffffffffff;
  local_98[2] = 0xffffffffffffffff;
  local_98[3] = 0xffffffffffffffff;
  local_98[4] = 0xffffffffffffffff;
  local_98[5] = 0xffffffffffffffff;
  hkRecallAllocator::getMemoryStatistics
            ((hkRecallAllocator *)(this + 0x28),(MemoryStatistics *)local_98);
  hkOstream::printf((char *)param_1,"\n    Allocation totals:\n\n");
  uVar7 = local_f8[6];
  hkOstream::printf((char *)param_1,"%20i allocated by heap\n",local_f8[6] & 0xffffffff);
  uVar3 = local_98[0];
  hkOstream::printf((char *)param_1,"%20i allocated by debug\n",local_98[0] & 0xffffffff);
  lVar6 = *(long *)(this + 0x130);
  lVar1 = *(long *)(this + 0x128);
  hkOstream::printf((char *)param_1,"%20i allocated by solver\n",lVar6 - lVar1 & 0xffffffff);
  hkOstream::printf((char *)param_1,"%20s\n",&DAT_0144642e);
  uVar9 = 0;
  hkOstream::printf((char *)param_1,"%20i computed total\n",
                    (ulong)(uint)((int)uVar3 + (int)uVar7 + (int)(lVar6 - lVar1)));
  hkOstream::printf((char *)param_1,"%20i reported total\n",local_f8[0] & 0xffffffff);
  hkOstream::printf((char *)param_1,"\n    Heap usage:\n\n");
  if (((byte)this[0x79c0] & 4) != 0) {
    iVar5 = 0;
    do {
      while (lVar6 = (long)iVar5, this[lVar6 * 0x1d0 + 0x758] != (hkFreeListMemorySystem)0x0) {
        iVar5 = iVar5 + 1;
        local_68 = 0xffffffffffffffff;
        local_60 = 0xffffffffffffffff;
        local_58 = 0xffffffffffffffff;
        local_50 = 0xffffffffffffffff;
        local_48 = 0xffffffffffffffff;
        local_40 = 0xffffffffffffffff;
        hkThreadMemory::getMemoryStatistics
                  ((hkThreadMemory *)(this + lVar6 * 0x1d0 + 0x590),(MemoryStatistics *)&local_68);
        uVar9 = uVar9 + (int)local_50;
        if (iVar5 == 0x40) goto LAB_0110cb71;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x40);
LAB_0110cb71:
    uVar7 = 0;
    if ((int)local_f8[6] != 0) {
      uVar7 = ((long)(int)uVar9 * 100) / (long)(int)local_f8[6] & 0xffffffff;
    }
    hkOstream::printf((char *)param_1,"%20i (%2i%%) unused in thread local freelists\n",(ulong)uVar9
                      ,uVar7);
  }
  uVar7 = 0;
  uVar8 = 0;
  if (local_f8[9] != -1) {
    uVar8 = (uint)local_f8[9];
  }
  if ((int)local_f8[6] != 0) {
    uVar7 = ((long)(int)uVar8 * 100) / (long)(int)local_f8[6] & 0xffffffff;
  }
  hkOstream::printf((char *)param_1,"%20i (%2i%%) unused in main heap\n",(ulong)uVar8,uVar7);
  uVar7 = 0;
  iVar5 = (int)local_f8[6];
  uVar9 = (iVar5 - uVar8) - uVar9;
  if (iVar5 != 0) {
    uVar7 = ((long)(int)uVar9 * 100) / (long)iVar5 & 0xffffffff;
  }
  hkOstream::printf((char *)param_1,"%20i (%2i%%) used in main heap\n",(ulong)uVar9,uVar7);
  hkOstream::printf((char *)param_1,"%20s\n",&DAT_0144642e);
  hkOstream::printf((char *)param_1,"%20i allocated by heap\n",local_f8[6] & 0xffffffff);
  hkOstream::printf((char *)param_1,"\n    Peak usage:\n\n");
  if (local_f8[8] != 0xffffffffffffffff) {
    uVar7 = 0;
    if ((int)local_f8[8] != 0) {
      uVar7 = ((long)(int)uVar9 * 100) / (long)(int)local_f8[8] & 0xffffffff;
    }
    hkOstream::printf((char *)param_1,"%20i (%2i%%) peak heap used (versus current)\n",
                      local_f8[8] & 0xffffffff,uVar7);
  }
  uVar7 = 0;
  iVar5 = (int)*(undefined8 *)(this + 0x130) - (int)*(undefined8 *)(this + 0x128);
  if (iVar5 != 0) {
    uVar7 = ((long)(int)*(ulong *)(this + 0x148) * 100) / (long)iVar5 & 0xffffffff;
  }
  hkOstream::printf((char *)param_1,"%20i (%2i%%) peak solver used (versus available)\n",
                    *(ulong *)(this + 0x148) & 0xffffffff,uVar7);
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 == 0) {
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

