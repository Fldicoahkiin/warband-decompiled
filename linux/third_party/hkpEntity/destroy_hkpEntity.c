// hkpEntity::~hkpEntity()  Linux 0x1253930

/* hkpEntity::~hkpEntity() */

void __thiscall hkpEntity::~hkpEntity(hkpEntity *this)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  plVar3 = (long *)(*(ulong *)(this + 0xd8) & 0xfffffffffffffffe);
  *(undefined ***)this = &PTR__hkpEntity_019c8d30;
  if (plVar3 != (long *)0x0) {
    removeContactListener(this,(hkpContactListener *)(plVar3 + 2));
    (**(code **)(*plVar3 + 8))(plVar3);
    *(undefined8 *)(this + 0xd8) = 0;
  }
  hkpEntityCallbackUtil::fireEntityDeleted(this);
  puVar2 = *(undefined8 **)(this + 0x2b8);
  if (puVar2 != (undefined8 *)0x0) {
    if (-1 < (short)*(ushort *)((long)puVar2 + 0x1a)) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2[2],
                 (*(ushort *)((long)puVar2 + 0x1a) & 0x3fff) * 8);
    }
    if (-1 < (short)*(ushort *)((long)puVar2 + 10)) {
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*puVar2,
                 (*(ushort *)((long)puVar2 + 10) & 0x3fff) * 8);
    }
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2,0x20);
  }
  plVar3 = *(long **)(this + 0x2b0);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar4) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x2b0) = 0;
  if (-1 < (short)*(ushort *)(this + 0x2aa)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0x2a0),
               (*(ushort *)(this + 0x2aa) & 0x3fff) * 8);
  }
  if (-1 < (short)*(ushort *)(this + 0x29a)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0x290),
               (*(ushort *)(this + 0x29a) & 0x3fff) * 8);
  }
  *(undefined ***)(this + 0x150) = &PTR__hkpMaxSizeMotion_019c8d90;
  hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion((hkpKeyframedRigidMotion *)(this + 0x150));
  *(undefined4 *)(this + 0x120) = 0;
  if (-1 < (int)*(uint *)(this + 0x124)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x118),
               *(uint *)(this + 0x124) & 0x3fffffff);
  }
  *(undefined4 *)(this + 0x124) = 0x80000000;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  if (-1 < *(int *)(this + 0x114)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x108),
               *(int *)(this + 0x114) << 3);
  }
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x114) = 0x80000000;
  if (-1 < (short)*(ushort *)(this + 0x102)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0xf8),
               (*(ushort *)(this + 0x102) & 0x3fff) * 0x50);
  }
  plVar3 = *(long **)(this + 0x20);
  *(undefined ***)this = &PTR__hkpWorldObject_019cab70;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar4) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0xc0) = 0;
  if (-1 < *(int *)(this + 0xc4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xb8),
               *(int *)(this + 0xc4) << 4);
  }
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc4) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0xb0));
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) << 4);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

