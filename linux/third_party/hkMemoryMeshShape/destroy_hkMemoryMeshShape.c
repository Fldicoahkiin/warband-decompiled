// hkMemoryMeshShape::~hkMemoryMeshShape()  Linux 0x11cfd50

/* hkMemoryMeshShape::~hkMemoryMeshShape() */

void __thiscall hkMemoryMeshShape::~hkMemoryMeshShape(hkMemoryMeshShape *this)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  
  *(undefined ***)this = &PTR__hkMemoryMeshShape_019bce10;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x40));
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) * 4);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < (int)*(uint *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               (*(uint *)(this + 0x2c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  lVar4 = *(long *)(this + 0x10);
  iVar7 = *(int *)(this + 0x18) + -1;
  if (-1 < iVar7) {
    lVar2 = lVar4 + (long)iVar7 * 0x38;
    lVar1 = lVar2 + 0x10;
    lVar6 = (long)iVar7 * 0x38 - lVar1;
    puVar8 = (uint *)(lVar2 + 0x1c);
    do {
      *(undefined4 *)((long)puVar8 + lVar4 + lVar6 + 0xc) = 0;
      if (-1 < (int)*puVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar8 + -3),
                   (*puVar8 & 0x3fffffff) * 2);
      }
      puVar8[-3] = 0;
      puVar8[-2] = 0;
      *puVar8 = 0x80000000;
      plVar5 = *(long **)((long)puVar8 + lVar2 + 8 + (-0xc - lVar1));
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar9 = uVar3 == *(uint *)(plVar5 + 1);
          if (bVar9) {
            *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar9);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      *(undefined8 *)((long)puVar8 + lVar2 + 8 + (-0xc - lVar1)) = 0;
      plVar5 = *(long **)((long)puVar8 + lVar4 + lVar6 + -0xc);
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar9 = uVar3 == *(uint *)(plVar5 + 1);
          if (bVar9) {
            *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar9);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))();
        }
      }
      iVar7 = iVar7 + -1;
      *(undefined8 *)((long)puVar8 + lVar4 + lVar6 + -0xc) = 0;
      puVar8 = puVar8 + -0xe;
    } while (iVar7 != -1);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < (int)*(uint *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               (*(uint *)(this + 0x1c) & 0x3fffffff) * 0x38);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

