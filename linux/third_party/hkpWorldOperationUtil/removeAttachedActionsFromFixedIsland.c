// hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  Linux 0x127a010

/* hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(hkpWorld*, hkpEntity*,
   hkArray<hkpAction*, hkContainerHeapAllocator>&) */

void hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland
               (hkpWorld *param_1,hkpEntity *param_2,hkArray *param_3)

{
  uint uVar1;
  hkpAction *phVar2;
  pthread_mutex_t *__mutex;
  long lVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = 0;
  lVar7 = 0;
  if (*(short *)(param_2 + 0x2a8) != 0) {
    do {
      phVar2 = *(hkpAction **)(*(long *)(param_2 + 0x2a0) + lVar7);
      if (*(long *)(phVar2 + 0x18) == *(long *)(param_1 + 0x30)) {
        uVar1 = *(uint *)(param_3 + 8);
        if (uVar1 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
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
        hkpSimulationIsland::removeAction(*(hkpSimulationIsland **)(param_1 + 0x30),phVar2);
        *(byte *)(*(long *)(param_1 + 0x30) + 0x31) =
             *(byte *)(*(long *)(param_1 + 0x30) + 0x31) & 0xcf | 0x10;
        __mutex = *(pthread_mutex_t **)(param_1 + 0x128);
        lVar3 = *(long *)(param_1 + 0x30);
        for (iVar6 = __mutex[1].__data.__lock; iVar6 != 0; iVar6 = iVar6 + -1) {
          iVar5 = pthread_mutex_trylock(__mutex);
          if (iVar5 == 0) goto LAB_0127a13d;
        }
        iVar6 = pthread_mutex_lock(__mutex);
        if (iVar6 != 0) {
          __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                       "lockMutexWithSpinCount");
          perror("pthread_mutex_lock(&mutex)");
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
LAB_0127a13d:
        if (*(short *)(lVar3 + 0x2e) == -1) {
          *(short *)(lVar3 + 0x2e) = (short)*(undefined4 *)(param_1 + 0x68);
          uVar1 = *(uint *)(param_1 + 0x68);
          if (uVar1 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,8);
            uVar1 = *(uint *)(param_1 + 0x68);
          }
          *(long *)(*(long *)(param_1 + 0x60) + (long)(int)uVar1 * 8) = lVar3;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        }
        iVar6 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
        if (iVar6 != 0) {
          __printf_chk(1,"%s:%d:%s\n",
                       "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",
                       0x26,"leave");
          perror("pthread_mutex_unlock(&m_mutex)");
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar8 < (int)(uint)*(ushort *)(param_2 + 0x2a8));
  }
  return;
}

