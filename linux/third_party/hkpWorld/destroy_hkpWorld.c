// hkpWorld::~hkpWorld()  Linux 0x126cac0

/* hkpWorld::~hkpWorld() */

void __thiscall hkpWorld::~hkpWorld(hkpWorld *this)

{
  uint uVar1;
  long *plVar2;
  pthread_mutex_t *ppVar3;
  hkpTypedBroadPhaseDispatcher *this_00;
  hkpWorldOperationQueue *this_01;
  code *pcVar4;
  int iVar5;
  long lVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  lVar6 = *(long *)(this + 0xb0);
  *(undefined ***)this = &PTR__hkpWorld_019ca8f0;
  if (lVar6 != 0) {
    if (*(long *)(lVar6 + 0x118) != 0) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(lVar6 + 0x118),0x200);
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar6,0x160);
  }
  plVar2 = *(long **)(this + 0x70);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  ppVar3 = *(pthread_mutex_t **)(this + 0x118);
  *(undefined8 *)(this + 0x70) = 0;
  if (ppVar3 != (pthread_mutex_t *)0x0) {
    iVar5 = pthread_mutex_destroy(ppVar3);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),ppVar3,0x30);
    *(undefined8 *)(this + 0x118) = 0;
  }
  ppVar3 = *(pthread_mutex_t **)(this + 0x130);
  if (ppVar3 != (pthread_mutex_t *)0x0) {
    iVar5 = pthread_mutex_destroy(ppVar3);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),ppVar3,0x30);
    *(undefined8 *)(this + 0x130) = 0;
  }
  plVar2 = *(long **)(this + 0x78);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x78) = 0;
  removeAll(this);
  removeEntity(this,*(hkpEntity **)(this + 0x38));
  *(undefined8 *)(this + 0x38) = 0;
  hkpWorldOperationUtil::removeIslandFromDirtyList(this,*(hkpSimulationIsland **)(this + 0x30));
  if (*(long **)(this + 0x30) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x30) + 8))();
  }
  ppVar3 = *(pthread_mutex_t **)(this + 0x128);
  *(undefined8 *)(this + 0x30) = 0;
  if (ppVar3 != (pthread_mutex_t *)0x0) {
    iVar5 = pthread_mutex_destroy(ppVar3);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),ppVar3,0x30);
    *(undefined8 *)(this + 0x128) = 0;
  }
  iVar5 = *(int *)(this + 0x270);
  if (0 < iVar5) {
    lVar6 = 0;
    do {
      plVar2 = *(long **)(*(long *)(this + 0x268) + lVar6);
      (**(code **)(*plVar2 + 0x30))(plVar2,this);
      plVar2[2] = 0;
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar7 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar7) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != (ulong)(iVar5 - 1) * 8 + 8);
  }
  hkpWorldCallbackUtil::fireWorldDeleted(this);
  plVar2 = *(long **)(this + 0x88);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  plVar2 = *(long **)(this + 200);
  *(undefined8 *)(this + 0x88) = 0;
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  this_00 = *(hkpTypedBroadPhaseDispatcher **)(this + 0x90);
  *(undefined8 *)(this + 200) = 0;
  if (this_00 != (hkpTypedBroadPhaseDispatcher *)0x0) {
    hkpTypedBroadPhaseDispatcher::~hkpTypedBroadPhaseDispatcher(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x218);
  }
  plVar2 = *(long **)(this + 0x280);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  if (*(long **)(this + 0x98) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x98) + 8))();
  }
  if (*(long **)(this + 0xa0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xa0) + 8))();
  }
  if (*(long **)(this + 0xa8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xa8) + 8))();
  }
  plVar2 = *(long **)(this + 0xc0);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  plVar2 = *(long **)(this + 0xd0);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  lVar6 = *(long *)(this + 0xb8);
  if (*(long *)(lVar6 + 0x90) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(lVar6 + 0x90),0x10);
    lVar6 = *(long *)(this + 0xb8);
    if (lVar6 == 0) goto LAB_0126cfa1;
  }
  if (*(long *)(lVar6 + 0x78) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(lVar6 + 0x78),0x200);
  }
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar6,0xa0);
LAB_0126cfa1:
  plVar2 = *(long **)(this + 0x10);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  this_01 = *(hkpWorldOperationQueue **)(this + 0xd8);
  if (this_01 != (hkpWorldOperationQueue *)0x0) {
    hkpWorldOperationQueue::~hkpWorldOperationQueue(this_01);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_01,0x38);
  }
  if (*(long *)(this + 0x278) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(this + 0x278),0x408);
  }
  *(undefined4 *)(this + 0x270) = 0;
  if (-1 < *(int *)(this + 0x274)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x268),
               *(int *)(this + 0x274) * 8);
  }
  *(undefined4 *)(this + 0x274) = 0x80000000;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  if (-1 < *(int *)(this + 0x264)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 600),
               *(int *)(this + 0x264) * 8);
  }
  *(undefined4 *)(this + 0x264) = 0x80000000;
  *(undefined8 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  if (-1 < *(int *)(this + 0x254)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x248),
               *(int *)(this + 0x254) * 8);
  }
  *(undefined4 *)(this + 0x254) = 0x80000000;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  if (-1 < *(int *)(this + 0x244)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x238),
               *(int *)(this + 0x244) * 8);
  }
  *(undefined4 *)(this + 0x244) = 0x80000000;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  if (-1 < *(int *)(this + 0x234)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x228),
               *(int *)(this + 0x234) * 8);
  }
  *(undefined4 *)(this + 0x234) = 0x80000000;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  if (-1 < *(int *)(this + 0x224)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x218),
               *(int *)(this + 0x224) * 8);
  }
  *(undefined4 *)(this + 0x224) = 0x80000000;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  if (-1 < *(int *)(this + 0x214)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x208),
               *(int *)(this + 0x214) * 8);
  }
  *(undefined4 *)(this + 0x214) = 0x80000000;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  if (-1 < *(int *)(this + 0x204)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1f8),
               *(int *)(this + 0x204) * 8);
  }
  *(undefined4 *)(this + 0x204) = 0x80000000;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  if (-1 < *(int *)(this + 500)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1e8),
               *(int *)(this + 500) * 8);
  }
  *(undefined4 *)(this + 500) = 0x80000000;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  if (-1 < *(int *)(this + 0x1e4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1d8),
               *(int *)(this + 0x1e4) * 8);
  }
  *(undefined4 *)(this + 0x1e4) = 0x80000000;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  if (-1 < *(int *)(this + 0x1d4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1c8),
               *(int *)(this + 0x1d4) * 8);
  }
  *(undefined4 *)(this + 0x1d4) = 0x80000000;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  if (-1 < *(int *)(this + 0x1c4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1b8),
               *(int *)(this + 0x1c4) * 8);
  }
  *(undefined4 *)(this + 0x1c4) = 0x80000000;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  if (-1 < *(int *)(this + 0x1b4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1a8),
               *(int *)(this + 0x1b4) * 8);
  }
  *(undefined4 *)(this + 0x1b4) = 0x80000000;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  if (-1 < *(int *)(this + 0x1a4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x198),
               *(int *)(this + 0x1a4) * 8);
  }
  *(undefined4 *)(this + 0x1a4) = 0x80000000;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 400) = 0;
  if (-1 < *(int *)(this + 0x194)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x188),
               *(int *)(this + 0x194) * 8);
  }
  *(undefined8 *)(this + 0x188) = 0;
  plVar2 = *(long **)(this + 0x78);
  *(undefined4 *)(this + 0x194) = 0x80000000;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) * 8);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) * 8);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 8);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

