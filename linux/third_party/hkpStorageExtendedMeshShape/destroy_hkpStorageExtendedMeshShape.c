// hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape()  Linux 0x121bac0

/* hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape() */

void __thiscall
hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape(hkpStorageExtendedMeshShape *this)

{
  ShapesSubpart *this_00;
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  lVar5 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__hkpStorageExtendedMeshShape_019c2970;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageExtendedMeshShape_019c2a68;
  if (0 < *(int *)(this + 0x140)) {
    do {
      plVar1 = *(long **)(*(long *)(this + 0x138) + lVar5);
      if (*(short *)((long)plVar1 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar1 + 1);
          LOCK();
          bVar6 = uVar2 == *(uint *)(plVar1 + 1);
          if (bVar6) {
            *(uint *)(plVar1 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar1 + 0x20))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar3 < *(int *)(this + 0x140));
  }
  lVar5 = *(long *)(this + 0x100);
  uVar2 = *(int *)(this + 0x108) - 1;
  if (-1 < (int)uVar2) {
    lVar4 = 0;
    do {
      this_00 = (ShapesSubpart *)(lVar4 + lVar5 + (long)(int)uVar2 * 0x50);
      lVar4 = lVar4 + -0x50;
      hkpExtendedMeshShape::ShapesSubpart::~ShapesSubpart(this_00);
    } while (lVar4 != (ulong)uVar2 * -0x50 + -0x50);
  }
  lVar5 = 0;
  iVar3 = 0;
  *(undefined4 *)(this + 0x108) = 0;
  if (0 < *(int *)(this + 0x150)) {
    do {
      plVar1 = *(long **)(*(long *)(this + 0x148) + lVar5);
      if (*(short *)((long)plVar1 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar1 + 1);
          LOCK();
          bVar6 = uVar2 == *(uint *)(plVar1 + 1);
          if (bVar6) {
            *(uint *)(plVar1 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar1 + 0x20))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar3 < *(int *)(this + 0x150));
  }
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined1 **)(this + 0xe0) = ::hkpStorageExtendedMeshShapeMaterialClass;
  if (-1 < *(int *)(this + 0x154)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x148),
               *(int *)(this + 0x154) * 8);
  }
  *(undefined4 *)(this + 0x154) = 0x80000000;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  if (-1 < *(int *)(this + 0x144)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x138),
               *(int *)(this + 0x144) * 8);
  }
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x144) = 0x80000000;
  hkpExtendedMeshShape::~hkpExtendedMeshShape((hkpExtendedMeshShape *)this);
  return;
}

