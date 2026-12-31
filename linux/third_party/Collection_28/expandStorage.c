// hkcdPlanarGeometryPrimitives::Collection<28>::expandStorage(unsigned int)  Linux 0x1136b90

/* hkcdPlanarGeometryPrimitives::Collection<28>::expandStorage(unsigned int) */

void __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::expandStorage(Collection<28> *this,uint param_1)

{
  hkArrayBase<int> *this_00;
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int local_3c [3];
  
  this_00 = (hkArrayBase<int> *)(this + 0x10);
  iVar3 = *(int *)(this + 0x18);
  uVar10 = iVar3 - 4;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < (int)uVar10) {
    uVar11 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if ((int)uVar11 <= (int)uVar10) {
      uVar11 = uVar10;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00,uVar11,4);
  }
  *(uint *)(this + 0x18) = uVar10;
  lVar12 = (long)(int)uVar10;
  local_3c[0] = 0;
  hkArrayBase<int>::_setSize
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar3 + param_1,
             local_3c);
  local_3c[0] = 0;
  hkArrayBase<int>::_setSize
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
             *(uint *)(this + 0x1c) & 0x3fffffff,local_3c);
  puVar1 = (uint *)(*(long *)(this + 0x10) + lVar12 * 4);
  puVar2 = (uint *)(*(long *)(this + 0x10) + (long)(*(int *)(this + 0x18) + -4) * 4);
  uVar11 = (*(int *)(this + 0x18) + -4) - uVar10;
  puVar1[2] = uVar11;
  puVar1[(long)(int)uVar11 + -1] = puVar1[(long)(int)uVar11 + -1] | 0x40000000;
  puVar1[(long)(int)uVar11 + -2] = uVar11;
  puVar2[2] = 4;
  puVar2[3] = puVar2[3] | 0x40000000;
  *puVar1 = *puVar1 | 0x80000000;
  puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] | 0x80000000;
  *puVar2 = *puVar2 & 0x7fffffff;
  puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] & 0x7fffffff;
  puVar1[1] = 0;
  puVar2[1] = 0;
  *puVar1 = *puVar1 & 0xe0000000;
  *puVar2 = *puVar2 & 0xe0000000;
  lVar5 = *(long *)(this + 0x10);
  if (*(int *)(lVar5 + (long)(iVar3 + -5) * 4) < 0) {
    uVar8 = 0;
    uVar4 = *(uint *)(lVar5 + (long)(iVar3 + -6) * 4);
    uVar10 = uVar10 - uVar4;
    puVar1 = (uint *)(lVar5 + (long)(int)uVar10 * 4);
    uVar9 = 0xfffffffd;
    if (uVar4 != 0) {
      uVar9 = 0x1f;
      if (uVar4 != 0) {
        for (; uVar4 >> uVar9 == 0; uVar9 = uVar9 - 1) {
        }
      }
      cVar7 = (char)-(uVar9 ^ 0x1f);
      uVar9 = -(uVar9 ^ 0x1f) + 0x1d;
      bVar6 = cVar7 + 0x1fU & 0x1f;
      uVar8 = (-2 << bVar6 | 0xfffffffeU >> 0x20 - bVar6) & uVar4;
      if (uVar9 < 5) {
        uVar8 = uVar8 >> 2;
      }
      else {
        uVar8 = uVar8 >> (cVar7 + 0x1aU & 0x1f);
      }
    }
    remove(this,uVar10,uVar9,uVar8);
    lVar5 = *(long *)(this + 0x10);
    uVar11 = uVar11 + uVar4;
    *(undefined4 *)(lVar5 + lVar12 * 4) = 0;
    *(undefined4 *)(lVar5 + (long)(iVar3 + -5) * 4) = 0;
    puVar1[2] = uVar11;
    puVar1[(long)(int)uVar11 + -1] = puVar1[(long)(int)uVar11 + -1] | 0x40000000;
    puVar1[(long)(int)uVar11 + -2] = uVar11;
    *puVar1 = *puVar1 | 0x80000000;
    puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] | 0x80000000;
    puVar1[1] = 0;
    *puVar1 = *puVar1 & 0xe0000000;
  }
  insert(this,uVar10);
  return;
}

