// hkpWorld::removeActionImmediately(hkpAction*)  Linux 0x12698d0

/* hkpWorld::removeActionImmediately(hkpAction*) */

ulong __thiscall hkpWorld::removeActionImmediately(hkpWorld *this,hkpAction *param_1)

{
  hkpWorld *phVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  hkpSimulationIsland *this_00;
  pthread_mutex_t *__mutex;
  code *pcVar7;
  ulong uVar8;
  int iVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  bool bVar13;
  undefined1 *local_68;
  int local_60;
  uint local_5c;
  undefined1 local_58 [40];
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      bVar13 = uVar3 == *(uint *)(param_1 + 8);
      if (bVar13) {
        *(uint *)(param_1 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar13);
  }
  *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
  hkpWorldCallbackUtil::fireActionRemoved(this,param_1);
  local_68 = local_58;
  local_60 = 0;
  local_5c = 0x80000004;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_68);
  lVar12 = 0;
  iVar11 = 0;
  if (0 < local_60) {
    do {
      lVar5 = *(long *)(local_68 + lVar12);
      uVar2 = *(ushort *)(lVar5 + 0x2a8);
      plVar6 = *(long **)(lVar5 + 0x2a0);
      if (uVar2 == 0) {
LAB_01269994:
        plVar10 = plVar6 + -1;
      }
      else {
        plVar10 = plVar6;
        if ((hkpAction *)*plVar6 != param_1) {
          iVar9 = 0;
          do {
            plVar10 = plVar10 + 1;
            iVar9 = iVar9 + 1;
            if ((int)(uint)uVar2 <= iVar9) goto LAB_01269994;
          } while ((hkpAction *)*plVar10 != param_1);
        }
      }
      iVar11 = iVar11 + 1;
      lVar12 = lVar12 + 8;
      *(ushort *)(lVar5 + 0x2a8) = uVar2 - 1;
      *plVar10 = plVar6[(ushort)(uVar2 - 1)];
    } while (iVar11 < local_60);
  }
  this_00 = *(hkpSimulationIsland **)(param_1 + 0x18);
  hkpSimulationIsland::removeAction(this_00,param_1);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      bVar13 = uVar3 == *(uint *)(param_1 + 8);
      if (bVar13) {
        *(uint *)(param_1 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  lVar12 = *(long *)(this_00 + 0x20);
  __mutex = *(pthread_mutex_t **)(lVar12 + 0x128);
  for (iVar11 = __mutex[1].__data.__lock; iVar11 != 0; iVar11 = iVar11 + -1) {
    iVar9 = pthread_mutex_trylock(__mutex);
    if (iVar9 == 0) goto LAB_01269a4a;
  }
  iVar11 = pthread_mutex_lock(__mutex);
  if (iVar11 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar7 = (code *)swi(3);
    uVar8 = (*pcVar7)();
    return uVar8;
  }
LAB_01269a4a:
  if (*(short *)(this_00 + 0x2e) == -1) {
    *(short *)(this_00 + 0x2e) = (short)*(undefined4 *)(lVar12 + 0x68);
    uVar3 = *(uint *)(lVar12 + 0x68);
    if (uVar3 == (*(uint *)(lVar12 + 0x6c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar12 + 0x60),8);
      uVar3 = *(uint *)(lVar12 + 0x68);
    }
    *(hkpSimulationIsland **)(*(long *)(lVar12 + 0x60) + (long)(int)uVar3 * 8) = this_00;
    *(int *)(lVar12 + 0x68) = *(int *)(lVar12 + 0x68) + 1;
  }
  iVar11 = pthread_mutex_unlock(*(pthread_mutex_t **)(lVar12 + 0x128));
  if (iVar11 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                 "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    pcVar7 = (code *)swi(3);
    uVar8 = (*pcVar7)();
    return uVar8;
  }
  uVar8 = (ulong)local_5c;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    uVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 8);
  }
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    uVar8 = (ulong)*(uint *)(this + 0xe0);
    if (*(uint *)(this + 0xe0) != 0) {
      uVar8 = internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      uVar8 = internal_executePendingBodyOperations(this);
    }
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar4 = *(uint *)(param_1 + 8);
      LOCK();
      uVar3 = *(uint *)(param_1 + 8);
      bVar13 = uVar4 == uVar3;
      if (bVar13) {
        *(uint *)(param_1 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
        uVar3 = uVar4;
      }
      uVar8 = (ulong)uVar3;
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar4 - 1) == 0) {
      uVar8 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      return uVar8;
    }
  }
  return uVar8;
}

