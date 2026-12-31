// hkpStorageMeshShape::~hkpStorageMeshShape()  Linux 0x121e390

/* hkpStorageMeshShape::~hkpStorageMeshShape() */

void __thiscall hkpStorageMeshShape::~hkpStorageMeshShape(hkpStorageMeshShape *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageMeshShape_019c2c98;
  *(undefined ***)this = &PTR__hkpStorageMeshShape_019c2bb0;
  if (0 < *(int *)(this + 0x88)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x80) + lVar4);
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(this + 0x88));
  }
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) * 8);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined ***)(this + 0x18) = &PTR__hkpMeshShape_019c4678;
  *(undefined ***)this = &PTR__hkpMeshShape_019c4590;
  if (-1 < (int)*(uint *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               (*(uint *)(this + 100) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x50) = 0;
  if (-1 < *(int *)(this + 0x54)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               *(int *)(this + 0x54) * 0x50);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

