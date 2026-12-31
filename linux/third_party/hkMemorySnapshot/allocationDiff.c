// hkMemorySnapshot::allocationDiff(hkMemorySnapshot const&, hkMemorySnapshot const&, hkArray<hkMemorySnapshot::Allocation, hkContainerHeapAllocator>&, hkArray<hkMemorySnapshot::Allocation, hkContainerHeapAllocator>&)  Linux 0x1111e10

/* hkMemorySnapshot::allocationDiff(hkMemorySnapshot const&, hkMemorySnapshot const&,
   hkArray<hkMemorySnapshot::Allocation, hkContainerHeapAllocator>&,
   hkArray<hkMemorySnapshot::Allocation, hkContainerHeapAllocator>&) */

void hkMemorySnapshot::allocationDiff
               (hkMemorySnapshot *param_1,hkMemorySnapshot *param_2,hkArray *param_3,
               hkArray *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  puVar7 = *(ulong **)(param_1 + 8);
  puVar6 = *(ulong **)(param_2 + 8);
  puVar4 = puVar7 + (long)*(int *)(param_1 + 0x10) * 3;
  puVar1 = puVar6 + (long)*(int *)(param_2 + 0x10) * 3;
  while ((puVar6 < puVar1 && (puVar7 < puVar4))) {
    if (*puVar7 == *puVar6) {
      if ((puVar7[1] == puVar6[1]) &&
         (*(char *)((long)puVar6 + 0x14) == *(char *)((long)puVar7 + 0x14))) {
        puVar7 = puVar7 + 3;
        puVar6 = puVar6 + 3;
      }
      else {
        uVar5 = *(uint *)(param_3 + 8);
        if (uVar5 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x18);
          uVar5 = *(uint *)(param_3 + 8);
        }
        puVar3 = (ulong *)(*(long *)param_3 + (long)(int)uVar5 * 0x18);
        *puVar3 = *puVar7;
        puVar3[1] = puVar7[1];
        puVar3[2] = puVar7[2];
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        uVar5 = *(uint *)(param_4 + 8);
        if (uVar5 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x18);
          uVar5 = *(uint *)(param_4 + 8);
        }
        puVar7 = puVar7 + 3;
        puVar2 = (ulong *)(*(long *)param_4 + (long)(int)uVar5 * 0x18);
        *puVar2 = *puVar6;
        puVar2[1] = puVar6[1];
        puVar3 = puVar6 + 2;
        puVar6 = puVar6 + 3;
        puVar2[2] = *puVar3;
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
      }
    }
    else if (*puVar7 < *puVar6) {
      uVar5 = *(uint *)(param_3 + 8);
      if (uVar5 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x18);
        uVar5 = *(uint *)(param_3 + 8);
      }
      puVar2 = (ulong *)(*(long *)param_3 + (long)(int)uVar5 * 0x18);
      *puVar2 = *puVar7;
      puVar2[1] = puVar7[1];
      puVar3 = puVar7 + 2;
      puVar7 = puVar7 + 3;
      puVar2[2] = *puVar3;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    }
    else {
      uVar5 = *(uint *)(param_4 + 8);
      if (uVar5 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x18);
        uVar5 = *(uint *)(param_4 + 8);
      }
      puVar2 = (ulong *)(*(long *)param_4 + (long)(int)uVar5 * 0x18);
      *puVar2 = *puVar6;
      puVar2[1] = puVar6[1];
      puVar3 = puVar6 + 2;
      puVar6 = puVar6 + 3;
      puVar2[2] = *puVar3;
      *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
    }
  }
  if (puVar7 < puVar4) {
    uVar5 = *(uint *)(param_3 + 8);
    do {
      if (uVar5 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x18);
        uVar5 = *(uint *)(param_3 + 8);
      }
      puVar2 = (ulong *)(*(long *)param_3 + (long)(int)uVar5 * 0x18);
      *puVar2 = *puVar7;
      puVar2[1] = puVar7[1];
      puVar3 = puVar7 + 2;
      puVar7 = puVar7 + 3;
      puVar2[2] = *puVar3;
      uVar5 = *(int *)(param_3 + 8) + 1;
      *(uint *)(param_3 + 8) = uVar5;
    } while (puVar7 < puVar4);
  }
  if (puVar6 < puVar1) {
    uVar5 = *(uint *)(param_4 + 8);
    do {
      if (uVar5 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x18);
        uVar5 = *(uint *)(param_4 + 8);
      }
      puVar7 = (ulong *)(*(long *)param_4 + (long)(int)uVar5 * 0x18);
      *puVar7 = *puVar6;
      puVar7[1] = puVar6[1];
      puVar4 = puVar6 + 2;
      puVar6 = puVar6 + 3;
      puVar7[2] = *puVar4;
      uVar5 = *(int *)(param_4 + 8) + 1;
      *(uint *)(param_4 + 8) = uVar5;
    } while (puVar6 < puVar1);
  }
  return;
}

