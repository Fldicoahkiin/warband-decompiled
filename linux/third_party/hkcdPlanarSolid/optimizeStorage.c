// hkcdPlanarSolid::optimizeStorage()  Linux 0x114f6b0

/* hkcdPlanarSolid::optimizeStorage() */

void __thiscall hkcdPlanarSolid::optimizeStorage(hkcdPlanarSolid *this)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined4 local_78 [4];
  long local_68;
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  long local_48;
  undefined4 local_40;
  int local_3c;
  
  local_60 = 0;
  local_68 = 0;
  local_5c = 0x80000000;
  iVar6 = *(int *)(*(long *)(this + 0x18) + 0x18);
  if (iVar6 < 1) {
    local_50 = 0;
    local_58 = 0;
    local_4c = 0x80000000;
    local_40 = 0;
    local_48 = 0;
    local_3c = -0x80000000;
    local_78[0] = 0xffffffff;
    hkArrayBase<hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::NodeIdDiscriminant>>::_setSize
              ((hkArrayBase<hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::NodeIdDiscriminant>>
                *)&local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar6,
               (hkHandle *)local_78);
  }
  else {
    lVar9 = 0;
    lVar8 = 0;
    iVar10 = 0;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,iVar6,0x28);
    local_50 = 0;
    local_58 = 0;
    local_4c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar6,0x20);
    local_40 = 0;
    local_3c = -0x80000000;
    local_48 = 0;
    local_78[0] = 0xffffffff;
    hkArrayBase<hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::NodeIdDiscriminant>>::_setSize
              ((hkArrayBase<hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::NodeIdDiscriminant>>
                *)&local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar6,
               (hkHandle *)local_78);
    do {
      puVar7 = (undefined8 *)(*(long *)(*(long *)(this + 0x18) + 0x10) + lVar8);
      if (*(short *)((long)puVar7 + 0x24) != 0xf) {
        if (local_60 == (local_5c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x28);
        }
        puVar1 = (undefined8 *)(local_68 + (long)(int)local_60 * 0x28);
        *puVar1 = *puVar7;
        puVar1[1] = puVar7[1];
        local_60 = local_60 + 1;
        puVar1[2] = puVar7[2];
        puVar1[3] = puVar7[3];
        puVar1[4] = puVar7[4];
        *(int *)(local_48 + lVar9) = iVar10;
        iVar10 = iVar10 + 1;
      }
      lVar8 = lVar8 + 0x28;
      lVar9 = lVar9 + 4;
    } while (lVar8 != ((ulong)(iVar6 - 1) * 5 + 5) * 8);
  }
  if (0 < (int)local_60) {
    lVar8 = 0;
    iVar6 = 0;
    do {
      piVar5 = (int *)(local_68 + lVar8);
      if (piVar5[1] != -1) {
        piVar5[1] = *(int *)(local_48 + (long)piVar5[1] * 4);
      }
      if (piVar5[2] != -1) {
        piVar5[2] = *(int *)(local_48 + (long)piVar5[2] * 4);
      }
      if (*piVar5 != -1) {
        *piVar5 = *(int *)(local_48 + (long)*piVar5 * 4);
      }
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar6 < (int)local_60);
  }
  if (*(int *)(this + 0x28) != -1) {
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(local_48 + (long)*(int *)(this + 0x28) * 4);
  }
  lVar8 = *(long *)(this + 0x18);
  lVar9 = *(long *)(lVar8 + 0x10);
  *(undefined4 *)(lVar8 + 0x30) = 0xffffffff;
  *(long *)(lVar8 + 0x10) = local_68;
  uVar2 = *(undefined4 *)(lVar8 + 0x18);
  *(uint *)(lVar8 + 0x18) = local_60;
  iVar6 = *(int *)(lVar8 + 0x1c);
  uVar4 = *(undefined8 *)(lVar8 + 0x20);
  *(uint *)(lVar8 + 0x1c) = local_5c;
  uVar3 = *(undefined4 *)(lVar8 + 0x28);
  *(undefined8 *)(lVar8 + 0x20) = local_58;
  iVar10 = *(int *)(lVar8 + 0x2c);
  *(undefined4 *)(lVar8 + 0x28) = local_50;
  *(int *)(lVar8 + 0x2c) = local_4c;
  lVar8 = *(long *)(this + 0x18);
  local_68 = lVar9;
  local_60 = uVar2;
  local_5c = iVar6;
  local_58 = uVar4;
  local_50 = uVar3;
  local_4c = iVar10;
  if (*(int *)(lVar8 + 0x18) < (int)(*(uint *)(lVar8 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar8 + 0x10),0x28,
               (char *)0x0,*(int *)(lVar8 + 0x18));
  }
  if (*(int *)(lVar8 + 0x28) < (int)(*(uint *)(lVar8 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar8 + 0x20),0x20,
               (char *)0x0,*(int *)(lVar8 + 0x28));
  }
  *(undefined4 *)(lVar8 + 0x30) = 0xffffffff;
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 5);
  }
  local_4c = 0x80000000;
  local_58 = 0;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 0x28);
  }
  return;
}

