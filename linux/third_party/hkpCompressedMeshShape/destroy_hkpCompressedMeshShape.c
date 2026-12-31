// hkpCompressedMeshShape::~hkpCompressedMeshShape()  Linux 0x122c2b0

/* hkpCompressedMeshShape::~hkpCompressedMeshShape() */

void __thiscall hkpCompressedMeshShape::~hkpCompressedMeshShape(hkpCompressedMeshShape *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int local_44;
  
  uVar6 = *(int *)(this + 0x110) - 1;
  *(undefined ***)(this + 0x18) = &PTR__hkpCompressedMeshShape_019c39f0;
  lVar1 = *(long *)(this + 0x108);
  *(undefined ***)this = &PTR__hkpCompressedMeshShape_019c3910;
  if (-1 < (int)uVar6) {
    lVar4 = 0;
    do {
      lVar2 = lVar4 + 8;
      lVar4 = lVar4 + -0x10;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar2 + (long)(int)uVar6 * 0x10 + lVar1));
    } while (lVar4 != (ulong)uVar6 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x110) = 0;
  if (-1 < *(int *)(this + 0x114)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x108),
               *(int *)(this + 0x114) << 4);
  }
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x114) = 0x80000000;
  lVar1 = *(long *)(this + 0xb0);
  iVar7 = *(int *)(this + 0xb8) + -1;
  if (-1 < iVar7) {
    lVar2 = (long)iVar7;
    lVar4 = lVar1 + lVar2 * 0x30;
    puVar5 = (uint *)(lVar4 + 0x1c);
    do {
      *(undefined4 *)((long)puVar5 + lVar1 + 0xc + (lVar2 * 0x30 - (lVar4 + 0x10))) = 0;
      if (-1 < (int)*puVar5) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar5 + -3),
                   (*puVar5 & 0x3fffffff) * 2);
      }
      iVar7 = iVar7 + -1;
      puVar5[-3] = 0;
      puVar5[-2] = 0;
      *puVar5 = 0x80000000;
      puVar5 = puVar5 + -0xc;
    } while (iVar7 != -1);
  }
  *(undefined4 *)(this + 0xb8) = 0;
  if (-1 < *(int *)(this + 0xbc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xb0),
               *(int *)(this + 0xbc) * 0x30);
  }
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xbc) = 0x80000000;
  lVar1 = *(long *)(this + 0xa0);
  local_44 = *(int *)(this + 0xa8) + -1;
  if (-1 < local_44) {
    lVar3 = (long)local_44;
    lVar2 = lVar3 * 0x60 + lVar1;
    lVar4 = lVar2 + 0x40;
    puVar10 = (undefined8 *)(lVar2 + 0x10);
    puVar11 = (undefined8 *)(lVar2 + 0x20);
    puVar8 = (undefined8 *)(lVar2 + 0x30);
    lVar2 = lVar4;
    do {
      *(undefined4 *)(lVar2 + 8) = 0;
      lVar9 = (lVar3 * -0x60 - lVar1) + lVar2;
      uVar6 = *(uint *)(lVar9 + -0x34 + lVar4);
      if (-1 < (int)uVar6) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar9 + -0x40 + lVar4),
                   (uVar6 & 0x3fffffff) * 2);
      }
      *(undefined8 *)(lVar9 + -0x40 + lVar4) = 0;
      *(undefined4 *)(lVar9 + -0x34 + lVar4) = 0x80000000;
      *(undefined4 *)(lVar2 + -8) = 0;
      if (-1 < (int)*(uint *)((long)puVar8 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar8,
                   (*(uint *)((long)puVar8 + 0xc) & 0x3fffffff) * 2);
      }
      *puVar8 = 0;
      *(undefined4 *)((long)puVar8 + 0xc) = 0x80000000;
      *(undefined4 *)(lVar2 + -0x18) = 0;
      if (-1 < (int)*(uint *)((long)puVar11 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar11,
                   (*(uint *)((long)puVar11 + 0xc) & 0x3fffffff) * 2);
      }
      *puVar11 = 0;
      *(undefined4 *)((long)puVar11 + 0xc) = 0x80000000;
      *(undefined4 *)(lVar2 + -0x28) = 0;
      if (-1 < (int)*(uint *)((long)puVar10 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar10,
                   (*(uint *)((long)puVar10 + 0xc) & 0x3fffffff) * 2);
      }
      local_44 = local_44 + -1;
      *puVar10 = 0;
      lVar2 = lVar2 + -0x60;
      *(undefined4 *)((long)puVar10 + 0xc) = 0x80000000;
      puVar11 = puVar11 + -0xc;
      puVar10 = puVar10 + -0xc;
      puVar8 = puVar8 + -0xc;
    } while (local_44 != -1);
  }
  *(undefined4 *)(this + 0xa8) = 0;
  if (-1 < *(int *)(this + 0xac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xa0),
               *(int *)(this + 0xac) * 0x60);
  }
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 0x80000000;
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) << 4);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) << 4);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < *(int *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(int *)(this + 0x7c) * 0x30);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < (int)*(uint *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(uint *)(this + 0x6c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < (int)*(uint *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               (*(uint *)(this + 0x5c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 2);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

