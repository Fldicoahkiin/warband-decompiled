// hkpAabbPhantom::clone() const  Linux 0x127ee20

/* hkpAabbPhantom::clone() const */

hkpAabbPhantom * __thiscall hkpAabbPhantom::clone(hkpAabbPhantom *this)

{
  uint uVar1;
  int iVar2;
  hkpAabbPhantom *this_00;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  int local_2c [3];
  
  uVar1 = *(uint *)(this + 0x4c);
  this_00 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
  hkpAabbPhantom(this_00,(hkAabb *)(this + 0xf0),uVar1);
  uVar1 = *(uint *)(this_00 + 0xd4);
  iVar7 = *(int *)(this + 0xd0);
  if ((int)(uVar1 & 0x3fffffff) < iVar7) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 200),uVar1 << 3);
      iVar7 = *(int *)(this + 0xd0);
    }
    local_2c[0] = iVar7 << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(long *)(this_00 + 200) = lVar3;
    iVar7 = local_2c[0];
    if (local_2c[0] < 0) {
      iVar7 = local_2c[0] + 7;
    }
    *(int *)(this_00 + 0xd4) = iVar7 >> 3;
    iVar7 = *(int *)(this + 0xd0);
  }
  else {
    lVar3 = *(long *)(this_00 + 200);
  }
  *(int *)(this_00 + 0xd0) = iVar7;
  lVar6 = 0;
  lVar4 = *(long *)(this + 200);
  if (0 < iVar7) {
    do {
      *(undefined8 *)(lVar3 + lVar6 * 8) = *(undefined8 *)(lVar4 + lVar6 * 8);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar7);
  }
  uVar1 = *(uint *)(this_00 + 0xe4);
  iVar7 = *(int *)(this + 0xe0);
  if ((int)(uVar1 & 0x3fffffff) < iVar7) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 0xd8),uVar1 << 3);
      iVar7 = *(int *)(this + 0xe0);
    }
    local_2c[0] = iVar7 << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(long *)(this_00 + 0xd8) = lVar3;
    iVar7 = local_2c[0];
    if (local_2c[0] < 0) {
      iVar7 = local_2c[0] + 7;
    }
    *(int *)(this_00 + 0xe4) = iVar7 >> 3;
    iVar7 = *(int *)(this + 0xe0);
  }
  else {
    lVar3 = *(long *)(this_00 + 0xd8);
  }
  *(int *)(this_00 + 0xe0) = iVar7;
  lVar6 = 0;
  lVar4 = *(long *)(this + 0xd8);
  if (0 < iVar7) {
    do {
      *(undefined8 *)(lVar3 + lVar6 * 8) = *(undefined8 *)(lVar4 + lVar6 * 8);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar7);
  }
  iVar7 = *(int *)(this + 0xc0);
  iVar8 = *(int *)(this_00 + 0xc0);
  if (iVar7 <= *(int *)(this_00 + 0xc0)) {
    iVar8 = iVar7;
  }
  if ((int)(*(uint *)(this_00 + 0xc4) & 0x3fffffff) < iVar7) {
    iVar2 = (*(uint *)(this_00 + 0xc4) & 0x3fffffff) * 2;
    iVar5 = iVar7;
    if (iVar7 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0xb8,iVar5,0x10);
  }
  lVar3 = *(long *)(this + 0xb8);
  lVar4 = *(long *)(this_00 + 0xb8);
  if (0 < iVar8) {
    lVar6 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
      *(undefined8 *)(lVar4 + 8 + lVar6) = *(undefined8 *)(lVar3 + 8 + lVar6);
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != ((ulong)(iVar8 - 1) + 1) * 0x10);
    lVar3 = *(long *)(this + 0xb8);
    lVar4 = *(long *)(this_00 + 0xb8);
  }
  lVar3 = lVar3 + (long)iVar8 * 0x10;
  lVar4 = lVar4 + (long)iVar8 * 0x10;
  if (0 < iVar7 - iVar8) {
    lVar6 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
      *(undefined8 *)(lVar4 + 8 + lVar6) = *(undefined8 *)(lVar3 + 8 + lVar6);
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != ((ulong)((iVar7 - iVar8) - 1) + 1) * 0x10);
  }
  *(int *)(this_00 + 0xc0) = iVar7;
  return this_00;
}

