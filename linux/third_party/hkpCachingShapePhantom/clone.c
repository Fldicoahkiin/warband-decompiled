// hkpCachingShapePhantom::clone() const  Linux 0x1283cc0

/* hkpCachingShapePhantom::clone() const */

hkpCachingShapePhantom * __thiscall hkpCachingShapePhantom::clone(hkpCachingShapePhantom *this)

{
  uint uVar1;
  hkpShape *phVar2;
  int iVar3;
  hkpCachingShapePhantom *this_00;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 *in_FS_OFFSET;
  int local_2c [3];
  
  phVar2 = *(hkpShape **)(this + 0x20);
  uVar1 = *(uint *)(this + 0x4c);
  this_00 = (hkpCachingShapePhantom *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1c0);
  hkpCachingShapePhantom(this_00,phVar2,(hkTransformf *)(this + 0xf0),uVar1);
  uVar1 = *(uint *)(this_00 + 0xd4);
  iVar8 = *(int *)(this + 0xd0);
  if ((int)(uVar1 & 0x3fffffff) < iVar8) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 200),uVar1 << 3);
      iVar8 = *(int *)(this + 0xd0);
    }
    local_2c[0] = iVar8 << 3;
    lVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(long *)(this_00 + 200) = lVar4;
    iVar8 = local_2c[0];
    if (local_2c[0] < 0) {
      iVar8 = local_2c[0] + 7;
    }
    *(int *)(this_00 + 0xd4) = iVar8 >> 3;
    iVar8 = *(int *)(this + 0xd0);
  }
  else {
    lVar4 = *(long *)(this_00 + 200);
  }
  *(int *)(this_00 + 0xd0) = iVar8;
  lVar7 = 0;
  lVar5 = *(long *)(this + 200);
  if (0 < iVar8) {
    do {
      *(undefined8 *)(lVar4 + lVar7 * 8) = *(undefined8 *)(lVar5 + lVar7 * 8);
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < iVar8);
  }
  uVar1 = *(uint *)(this_00 + 0xe4);
  iVar8 = *(int *)(this + 0xe0);
  if ((int)(uVar1 & 0x3fffffff) < iVar8) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 0xd8),uVar1 << 3);
      iVar8 = *(int *)(this + 0xe0);
    }
    local_2c[0] = iVar8 << 3;
    lVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(long *)(this_00 + 0xd8) = lVar4;
    iVar8 = local_2c[0];
    if (local_2c[0] < 0) {
      iVar8 = local_2c[0] + 7;
    }
    *(int *)(this_00 + 0xe4) = iVar8 >> 3;
    iVar8 = *(int *)(this + 0xe0);
  }
  else {
    lVar4 = *(long *)(this_00 + 0xd8);
  }
  *(int *)(this_00 + 0xe0) = iVar8;
  lVar7 = 0;
  lVar5 = *(long *)(this + 0xd8);
  if (0 < iVar8) {
    do {
      *(undefined8 *)(lVar4 + lVar7 * 8) = *(undefined8 *)(lVar5 + lVar7 * 8);
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < iVar8);
  }
  iVar8 = *(int *)(this + 0xc0);
  iVar9 = *(int *)(this_00 + 0xc0);
  if (iVar8 <= *(int *)(this_00 + 0xc0)) {
    iVar9 = iVar8;
  }
  if ((int)(*(uint *)(this_00 + 0xc4) & 0x3fffffff) < iVar8) {
    iVar3 = (*(uint *)(this_00 + 0xc4) & 0x3fffffff) * 2;
    iVar6 = iVar8;
    if (iVar8 <= iVar3) {
      iVar6 = iVar3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0xb8,iVar6,0x10);
  }
  lVar4 = *(long *)(this + 0xb8);
  lVar5 = *(long *)(this_00 + 0xb8);
  if (0 < iVar9) {
    lVar7 = 0;
    do {
      *(undefined8 *)(lVar5 + lVar7) = *(undefined8 *)(lVar4 + lVar7);
      *(undefined8 *)(lVar5 + 8 + lVar7) = *(undefined8 *)(lVar4 + 8 + lVar7);
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != ((ulong)(iVar9 - 1) + 1) * 0x10);
    lVar4 = *(long *)(this + 0xb8);
    lVar5 = *(long *)(this_00 + 0xb8);
  }
  lVar4 = lVar4 + (long)iVar9 * 0x10;
  lVar5 = lVar5 + (long)iVar9 * 0x10;
  if (0 < iVar8 - iVar9) {
    lVar7 = 0;
    do {
      *(undefined8 *)(lVar5 + lVar7) = *(undefined8 *)(lVar4 + lVar7);
      *(undefined8 *)(lVar5 + 8 + lVar7) = *(undefined8 *)(lVar4 + 8 + lVar7);
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != ((ulong)((iVar8 - iVar9) - 1) + 1) * 0x10);
  }
  *(int *)(this_00 + 0xc0) = iVar8;
  return this_00;
}

