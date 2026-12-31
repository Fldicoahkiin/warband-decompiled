// hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  Linux 0x127a260

/* hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(hkpWorld*, hkpEntity*,
   hkArray<hkpAction*, hkContainerHeapAllocator>&) */

void hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland
               (hkpWorld *param_1,hkpEntity *param_2,hkArray *param_3)

{
  uint uVar1;
  hkpSimulationIsland *this;
  hkpAction *phVar2;
  pthread_mutex_t *__mutex;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  undefined1 *local_c8;
  int local_c0;
  int local_bc;
  undefined1 local_b8 [136];
  
  this = *(hkpSimulationIsland **)(param_2 + 0x128);
  if (*(short *)(param_2 + 0x2a8) != 0) {
    lVar8 = 0;
    iVar7 = 0;
    do {
      phVar2 = *(hkpAction **)(*(long *)(param_2 + 0x2a0) + lVar8);
      local_c0 = 0;
      local_bc = -0x7ffffff0;
      local_c8 = local_b8;
      (**(code **)(*(long *)phVar2 + 0x30))(phVar2,&local_c8);
      if (0 < local_c0) {
        lVar6 = 0;
        do {
          if (((*(hkpEntity **)(local_c8 + lVar6 * 8))[0x15c] != (hkpEntity)0x5) &&
             (*(hkpEntity **)(local_c8 + lVar6 * 8) != param_2)) goto LAB_0127a2c1;
          lVar6 = lVar6 + 1;
        } while ((int)lVar6 < local_c0);
      }
      uVar1 = *(uint *)(param_3 + 8);
      if (uVar1 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8)
        ;
        uVar1 = *(uint *)(param_3 + 8);
      }
      *(hkpAction **)(*(long *)param_3 + (long)(int)uVar1 * 8) = phVar2;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      if (*(short *)(phVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(phVar2 + 8);
          LOCK();
          bVar9 = uVar1 == *(uint *)(phVar2 + 8);
          if (bVar9) {
            *(uint *)(phVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar9);
      }
      hkpSimulationIsland::removeAction(this,phVar2);
      this[0x31] = (hkpSimulationIsland)((byte)this[0x31] & 0xcf | 0x10);
      __mutex = *(pthread_mutex_t **)(param_1 + 0x128);
      for (iVar5 = __mutex[1].__data.__lock; iVar5 != 0; iVar5 = iVar5 + -1) {
        iVar4 = pthread_mutex_trylock(__mutex);
        if (iVar4 == 0) goto LAB_0127a409;
      }
      iVar5 = pthread_mutex_lock(__mutex);
      if (iVar5 != 0) {
        __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                     "lockMutexWithSpinCount");
        perror("pthread_mutex_lock(&mutex)");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
LAB_0127a409:
      if (*(short *)(this + 0x2e) == -1) {
        *(short *)(this + 0x2e) = (short)*(undefined4 *)(param_1 + 0x68);
        uVar1 = *(uint *)(param_1 + 0x68);
        if (uVar1 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,8);
          uVar1 = *(uint *)(param_1 + 0x68);
        }
        *(hkpSimulationIsland **)(*(long *)(param_1 + 0x60) + (long)(int)uVar1 * 8) = this;
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      }
      iVar5 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
      if (iVar5 != 0) {
        __printf_chk(1,"%s:%d:%s\n",
                     "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",
                     0x26,"leave");
        perror("pthread_mutex_unlock(&m_mutex)");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
LAB_0127a2c1:
      local_c0 = 0;
      if (-1 < local_bc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 3);
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar7 < (int)(uint)*(ushort *)(param_2 + 0x2a8));
  }
  return;
}

