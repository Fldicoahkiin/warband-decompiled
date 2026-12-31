// hkgpConvexHull::generateVertexAdjacencyGraph(hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&) const  Linux 0x13bd180

/* hkgpConvexHull::generateVertexAdjacencyGraph(hkArray<int, hkContainerHeapAllocator>&,
   hkArray<int, hkContainerHeapAllocator>&) const */

void __thiscall
hkgpConvexHull::generateVertexAdjacencyGraph(hkgpConvexHull *this,hkArray *param_1,hkArray *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long local_48;
  int local_40;
  int local_3c;
  
  lVar12 = *(long *)(this + 0x10);
  if (*(char *)(lVar12 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar12 + 0x1e8);
  }
  iVar9 = *(int *)(lVar12 + 0x38);
  local_40 = 0;
  local_48 = 0;
  local_3c = -0x80000000;
  if (iVar9 < 1) {
    lVar5 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar9,0x10);
    lVar5 = (long)local_40;
  }
  iVar11 = ((int)lVar5 - iVar9) + -1;
  if (-1 < iVar11) {
    piVar8 = (int *)((long)iVar9 * 0x10 + local_48 + 0xc + (long)iVar11 * 0x10);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 << 2);
      }
      iVar11 = iVar11 + -1;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      piVar8 = piVar8 + -4;
    } while (iVar11 != -1);
    lVar5 = (long)local_40;
  }
  iVar11 = iVar9 - (int)lVar5;
  puVar6 = (undefined8 *)(lVar5 * 0x10 + local_48);
  if (0 < iVar11) {
    puVar1 = puVar6 + (ulong)(iVar11 - 1) * 2 + 2;
    do {
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined4 *)((long)puVar6 + 0xc) = 0x80000000;
      puVar6 = puVar6 + 2;
    } while (puVar6 != puVar1);
  }
  local_40 = iVar9;
  for (puVar6 = *(undefined8 **)(lVar12 + 0x48); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)*puVar6) {
    lVar5 = puVar6[3];
    plVar7 = (long *)((long)*(int *)(puVar6[2] + 0x34) * 0x10 + local_48);
    uVar4 = *(uint *)(plVar7 + 1);
    if (uVar4 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
      uVar4 = *(uint *)(plVar7 + 1);
    }
    *(undefined4 *)(*plVar7 + (long)(int)uVar4 * 4) = *(undefined4 *)(lVar5 + 0x34);
    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
    lVar5 = puVar6[4];
    plVar7 = (long *)((long)*(int *)(puVar6[3] + 0x34) * 0x10 + local_48);
    uVar4 = *(uint *)(plVar7 + 1);
    if (uVar4 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
      uVar4 = *(uint *)(plVar7 + 1);
    }
    *(undefined4 *)(*plVar7 + (long)(int)uVar4 * 4) = *(undefined4 *)(lVar5 + 0x34);
    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
    lVar5 = puVar6[2];
    plVar7 = (long *)((long)*(int *)(puVar6[4] + 0x34) * 0x10 + local_48);
    uVar4 = *(uint *)(plVar7 + 1);
    if (uVar4 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
      uVar4 = *(uint *)(plVar7 + 1);
    }
    *(undefined4 *)(*plVar7 + (long)(int)uVar4 * 4) = *(undefined4 *)(lVar5 + 0x34);
    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  iVar9 = *(int *)(lVar12 + 0x38);
  iVar11 = *(int *)(lVar12 + 0x50) * 3 + iVar9;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar11) {
    iVar9 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar11 <= iVar9) {
      iVar11 = iVar9;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar11,4);
    iVar9 = *(int *)(lVar12 + 0x38);
  }
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar9) {
    iVar11 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar11 <= iVar9) {
      iVar11 = iVar9;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar11,4);
  }
  *(int *)(param_2 + 8) = iVar9;
  lVar12 = 0;
  iVar9 = 0;
  if (0 < local_40) {
    do {
      uVar4 = *(uint *)(param_1 + 8);
      lVar5 = lVar12 * 0x10;
      uVar2 = *(undefined4 *)(local_48 + 8 + lVar5);
      if (uVar4 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4)
        ;
        uVar4 = *(uint *)(param_1 + 8);
      }
      *(undefined4 *)(*(long *)param_1 + (long)(int)uVar4 * 4) = uVar2;
      lVar10 = 0;
      uVar4 = *(int *)(param_1 + 8) + 1;
      plVar7 = (long *)(local_48 + lVar5);
      *(uint *)(param_1 + 8) = uVar4;
      if (0 < (int)plVar7[1]) {
        do {
          lVar3 = *plVar7;
          if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar4) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
            uVar4 = *(uint *)(param_1 + 8);
          }
          *(undefined4 *)(*(long *)param_1 + (long)(int)uVar4 * 4) =
               *(undefined4 *)(lVar3 + lVar10 * 4);
          iVar11 = (int)lVar10;
          lVar10 = lVar10 + 1;
          uVar4 = *(int *)(param_1 + 8) + 1;
          *(uint *)(param_1 + 8) = uVar4;
          plVar7 = (long *)(local_48 + lVar5);
        } while (iVar11 + 1 < (int)plVar7[1]);
      }
      *(int *)(*(long *)param_2 + lVar12 * 4) = iVar9;
      iVar9 = iVar9 + 1 + *(int *)(local_48 + 8 + lVar5);
      iVar11 = (int)lVar12;
      lVar12 = lVar12 + 1;
    } while (iVar11 + 1 < local_40);
  }
  iVar9 = local_40 + -1;
  if (-1 < iVar9) {
    piVar8 = (int *)(local_48 + 0xc + (long)iVar9 * 0x10);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 << 2);
      }
      iVar9 = iVar9 + -1;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      piVar8 = piVar8 + -4;
    } while (iVar9 != -1);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  return;
}

