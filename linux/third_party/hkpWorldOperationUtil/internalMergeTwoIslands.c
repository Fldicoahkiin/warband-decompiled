// hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld*, hkpSimulationIsland*, hkpSimulationIsland*)  Linux 0x127ce00

/* hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld*, hkpSimulationIsland*,
   hkpSimulationIsland*) */

void hkpWorldOperationUtil::internalMergeTwoIslands
               (hkpWorld *param_1,hkpSimulationIsland *param_2,hkpSimulationIsland *param_3)

{
  hkpSimulationIsland hVar1;
  pthread_mutex_t *__mutex;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  hkpWorld *phVar6;
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  hkpSimulationIsland *this;
  long lVar12;
  long *plVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  
  this = param_2;
  if (*(int *)(param_2 + 0x68) <= *(int *)(param_3 + 0x68)) {
    if (*(int *)(param_2 + 0x68) < *(int *)(param_3 + 0x68)) {
      this = param_3;
      param_3 = param_2;
    }
    else if (*(ushort *)(param_3 + 0x2c) < *(ushort *)(param_2 + 0x2c)) {
      this = param_3;
      param_3 = param_2;
    }
  }
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  bVar9 = 1;
  hVar1 = this[0x32];
  if (((byte)hVar1 & 1) == 0) {
    bVar9 = (byte)param_3[0x32] & 1;
  }
  bVar14 = 1;
  if (((byte)hVar1 & 4) == 0) {
    bVar14 = (byte)param_3[0x32] >> 2 & 1;
  }
  if (bVar9 != 0) {
    if (((byte)hVar1 & 1) == 0) {
      this[0x32] = (hkpSimulationIsland)((byte)this[0x32] & 0xf3 | 4);
      internalActivateIsland(param_1,this,0);
    }
    else if (((byte)param_3[0x32] & 1) == 0) {
      param_3[0x32] = (hkpSimulationIsland)((byte)param_3[0x32] & 0xf3 | 4);
      internalActivateIsland(param_1,param_3,0);
    }
  }
  this[0x31] = (hkpSimulationIsland)
               ((byte)this[0x31] & 0xf3 |
               ((((byte)this[0x31] | (byte)param_3[0x31]) & 0xc) != 0) << 2);
  hkpSimulationIsland::markForWrite();
  hkpSimulationIsland::markForWrite();
  hkpSimulationIsland::markForWrite();
  hkAgentNnMachine_AppendTrack(this + 0x98,param_3 + 0x98);
  hkAgentNnMachine_AppendTrack(this + 0x78,param_3 + 0x78);
  iVar15 = *(int *)(this + 0x68);
  iVar16 = iVar15 + *(int *)(param_3 + 0x68);
  if ((int)(*(uint *)(this + 0x6c) & 0x3fffffff) < iVar16) {
    iVar3 = (*(uint *)(this + 0x6c) & 0x3fffffff) * 2;
    iVar11 = iVar16;
    if (iVar16 <= iVar3) {
      iVar11 = iVar3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,iVar11,8);
  }
  *(int *)(this + 0x68) = iVar16;
  lVar4 = 0;
  iVar16 = 0;
  if (0 < *(int *)(param_3 + 0x68)) {
    do {
      uVar8 = iVar15 + iVar16;
      iVar16 = iVar16 + 1;
      *(undefined8 *)(*(long *)(this + 0x60) + (ulong)(uVar8 & 0xffff) * 8) =
           *(undefined8 *)(*(long *)(param_3 + 0x60) + lVar4);
      *(hkpSimulationIsland **)(*(long *)(*(long *)(param_3 + 0x60) + lVar4) + 0x128) = this;
      plVar5 = (long *)(*(long *)(param_3 + 0x60) + lVar4);
      lVar4 = lVar4 + 8;
      *(short *)(*plVar5 + 0xf4) = (short)uVar8;
    } while (iVar16 < *(int *)(param_3 + 0x68));
  }
  iVar15 = *(int *)(this + 0x50);
  iVar16 = *(int *)(param_3 + 0x50) + iVar15;
  if ((int)(*(uint *)(this + 0x54) & 0x3fffffff) < iVar16) {
    iVar3 = (*(uint *)(this + 0x54) & 0x3fffffff) * 2;
    iVar11 = iVar16;
    if (iVar16 <= iVar3) {
      iVar11 = iVar3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,iVar11,8);
  }
  *(int *)(this + 0x50) = iVar16;
  if (0 < *(int *)(param_3 + 0x50)) {
    lVar4 = 0;
    iVar16 = 0;
    do {
      if (*(long *)(*(long *)(param_3 + 0x48) + lVar4) != 0) {
        lVar12 = (long)iVar15;
        iVar15 = iVar15 + 1;
        *(long *)(*(long *)(this + 0x48) + lVar12 * 8) =
             *(long *)(*(long *)(param_3 + 0x48) + lVar4);
        *(hkpSimulationIsland **)(*(long *)(*(long *)(this + 0x48) + lVar12 * 8) + 0x18) = this;
      }
      iVar16 = iVar16 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar16 < *(int *)(param_3 + 0x50));
  }
  if ((int)(*(uint *)(this + 0x54) & 0x3fffffff) < iVar15) {
    iVar16 = (*(uint *)(this + 0x54) & 0x3fffffff) * 2;
    if (iVar16 <= iVar15) {
      iVar16 = iVar15;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,iVar16,8);
  }
  *(int *)(this + 0x50) = iVar15;
  lVar4 = 0;
  iVar15 = 0;
  if (0 < *(int *)(param_3 + 0x68)) {
    do {
      plVar5 = *(long **)(*(long *)(*(long *)(param_3 + 0x60) + lVar4) + 0xf8);
      uVar7 = *(ushort *)(*(long *)(*(long *)(param_3 + 0x60) + lVar4) + 0x100);
      if (uVar7 != 0) {
        plVar13 = plVar5 + ((ulong)(uVar7 - 1) * 5 + 5) * 2;
        do {
          lVar12 = *plVar5;
          plVar5 = plVar5 + 10;
          *(hkpSimulationIsland **)(lVar12 + 0x10) = this;
        } while (plVar5 != plVar13);
      }
      iVar15 = iVar15 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar15 < *(int *)(param_3 + 0x68));
  }
  hkpSimulationIsland::mergeConstraintInfo(this,param_3);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + *(int *)(param_3 + 0x28);
  *(undefined4 *)(param_3 + 0x28) = 0;
  if (((byte)param_3[0x32] & 1) == 0) {
    phVar6 = param_1 + 0x50;
    uVar7 = *(ushort *)(param_3 + 0x2c);
  }
  else {
    uVar7 = *(ushort *)(param_3 + 0x2c);
    phVar6 = param_1 + 0x40;
  }
  iVar15 = *(int *)(phVar6 + 8) + -1;
  if ((int)(uint)uVar7 < iVar15) {
    *(undefined8 *)(*(long *)phVar6 + (ulong)uVar7 * 8) =
         *(undefined8 *)(*(long *)phVar6 + (long)iVar15 * 8);
    *(ushort *)(*(long *)(*(long *)phVar6 + (ulong)uVar7 * 8) + 0x2c) = uVar7;
    iVar15 = *(int *)(phVar6 + 8) + -1;
  }
  *(int *)(phVar6 + 8) = iVar15;
  bVar9 = 1;
  hVar1 = this[0x31];
  if (((byte)hVar1 & 1) == 0) {
    bVar9 = (byte)param_3[0x31] & 1;
  }
  bVar10 = 1;
  this[0x31] = (hkpSimulationIsland)((byte)hVar1 & 0xfc | bVar9);
  if (((byte)hVar1 & 0x10) == 0) {
    bVar10 = (byte)param_3[0x31] >> 4 & 1;
  }
  this[0x31] = (hkpSimulationIsland)((byte)hVar1 & 0xcc | bVar9 | bVar10 << 4);
  this[0x32] = (hkpSimulationIsland)((byte)this[0x32] & 0xf3 | bVar14 * '\x04');
  if (*(short *)(param_3 + 0x2e) != -1) {
    __mutex = *(pthread_mutex_t **)(param_1 + 0x128);
    for (iVar15 = __mutex[1].__data.__lock; iVar15 != 0; iVar15 = iVar15 + -1) {
      iVar16 = pthread_mutex_trylock(__mutex);
      if (iVar16 == 0) goto LAB_0127d18a;
    }
    iVar15 = pthread_mutex_lock(__mutex);
    if (iVar15 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
LAB_0127d18a:
    if (*(short *)(this + 0x2e) == -1) {
      *(short *)(this + 0x2e) = (short)*(undefined4 *)(param_1 + 0x68);
      uVar8 = *(uint *)(param_1 + 0x68);
      if (uVar8 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,8);
        uVar8 = *(uint *)(param_1 + 0x68);
      }
      *(hkpSimulationIsland **)(*(long *)(param_1 + 0x60) + (long)(int)uVar8 * 8) = this;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      iVar15 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
    }
    else {
      iVar15 = pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
    }
    if (iVar15 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  removeIslandFromDirtyList(param_1,param_3);
  (**(code **)(*(long *)param_3 + 8))(param_3);
  if (((byte)this[0x32] & 1) != 0) {
    uVar7 = *(ushort *)(this + 0x2c);
    if ((uVar7 != 0) &&
       (lVar4 = **(long **)(param_1 + 0x40), *(int *)(lVar4 + 0x68) < *(int *)(this + 0x68))) {
      *(undefined2 *)(this + 0x2c) = 0;
      *(ushort *)(lVar4 + 0x2c) = uVar7;
      **(undefined8 **)(param_1 + 0x40) = this;
      *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar7 * 8) = lVar4;
    }
  }
  hkpWorld::checkDeterminismOfIslandBroadPhase((hkpSimulationIsland *)param_1);
  phVar6 = param_1 + 0xe8;
  *(int *)phVar6 = *(int *)phVar6 + -1;
  if ((*(int *)phVar6 == 0) && (param_1[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_1);
      return;
    }
  }
  return;
}

