// hkpCompressedMeshShape::~hkpCompressedMeshShape()  Linux 0x122c7b0

/* hkpCompressedMeshShape::~hkpCompressedMeshShape() */

void __thiscall hkpCompressedMeshShape::~hkpCompressedMeshShape(hkpCompressedMeshShape *this)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *in_FS_OFFSET;
  int local_44;
  
  uVar7 = *(int *)(this + 0x110) - 1;
  *(undefined ***)(this + 0x18) = &PTR__hkpCompressedMeshShape_019c39f0;
  lVar1 = *(long *)(this + 0x108);
  *(undefined ***)this = &PTR__hkpCompressedMeshShape_019c3910;
  if (-1 < (int)uVar7) {
    lVar5 = 0;
    do {
      lVar2 = lVar5 + 8;
      lVar5 = lVar5 + -0x10;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar2 + (long)(int)uVar7 * 0x10 + lVar1));
    } while (lVar5 != (ulong)uVar7 * -0x10 + -0x10);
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
  iVar8 = *(int *)(this + 0xb8) + -1;
  if (-1 < iVar8) {
    lVar2 = (long)iVar8;
    lVar5 = lVar1 + lVar2 * 0x30;
    puVar6 = (uint *)(lVar5 + 0x1c);
    do {
      *(undefined4 *)((long)puVar6 + lVar1 + 0xc + (lVar2 * 0x30 - (lVar5 + 0x10))) = 0;
      if (-1 < (int)*puVar6) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar6 + -3),
                   (*puVar6 & 0x3fffffff) * 2);
      }
      iVar8 = iVar8 + -1;
      puVar6[-3] = 0;
      puVar6[-2] = 0;
      *puVar6 = 0x80000000;
      puVar6 = puVar6 + -0xc;
    } while (iVar8 != -1);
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
    lVar4 = (long)local_44;
    lVar2 = lVar4 * 0x60 + lVar1;
    lVar5 = lVar2 + 0x40;
    puVar11 = (undefined8 *)(lVar2 + 0x10);
    puVar12 = (undefined8 *)(lVar2 + 0x20);
    puVar9 = (undefined8 *)(lVar2 + 0x30);
    lVar2 = lVar5;
    do {
      *(undefined4 *)(lVar2 + 8) = 0;
      lVar10 = (lVar4 * -0x60 - lVar1) + lVar2;
      uVar7 = *(uint *)(lVar10 + -0x34 + lVar5);
      if (-1 < (int)uVar7) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar10 + -0x40 + lVar5),
                   (uVar7 & 0x3fffffff) * 2);
      }
      *(undefined8 *)(lVar10 + -0x40 + lVar5) = 0;
      *(undefined4 *)(lVar10 + -0x34 + lVar5) = 0x80000000;
      *(undefined4 *)(lVar2 + -8) = 0;
      if (-1 < (int)*(uint *)((long)puVar9 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar9,
                   (*(uint *)((long)puVar9 + 0xc) & 0x3fffffff) * 2);
      }
      *puVar9 = 0;
      *(undefined4 *)((long)puVar9 + 0xc) = 0x80000000;
      *(undefined4 *)(lVar2 + -0x18) = 0;
      if (-1 < (int)*(uint *)((long)puVar12 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar12,
                   (*(uint *)((long)puVar12 + 0xc) & 0x3fffffff) * 2);
      }
      *puVar12 = 0;
      *(undefined4 *)((long)puVar12 + 0xc) = 0x80000000;
      *(undefined4 *)(lVar2 + -0x28) = 0;
      if (-1 < (int)*(uint *)((long)puVar11 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar11,
                   (*(uint *)((long)puVar11 + 0xc) & 0x3fffffff) * 2);
      }
      local_44 = local_44 + -1;
      *puVar11 = 0;
      lVar2 = lVar2 + -0x60;
      *(undefined4 *)((long)puVar11 + 0xc) = 0x80000000;
      puVar12 = puVar12 + -0xc;
      puVar11 = puVar11 + -0xc;
      puVar9 = puVar9 + -0xc;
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x120;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0122ccc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

