// hkgpIndexedMesh::getBothRings(hkgpIndexedMeshDefinitions::Edge, hkArray<hkgpIndexedMeshDefinitions::Triangle*, hkContainerHeapAllocator>&) const  Linux 0x13d7090

/* hkgpIndexedMesh::getBothRings(hkgpIndexedMeshDefinitions::Edge,
   hkArray<hkgpIndexedMeshDefinitions::Triangle*, hkContainerHeapAllocator>&) const */

void hkgpIndexedMesh::getBothRings(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  undefined4 uStack_3c;
  
  uVar9 = 9 >> ((char)param_3 * '\x02' & 0x1fU);
  lVar1 = *(long *)(param_2 + 0x10 + (long)(int)param_3 * 8);
  lVar5 = *(long *)(param_2 + 0x10 + (long)(int)(uVar9 & 3) * 8);
  *(undefined4 *)(param_4 + 1) = 0;
  iVar7 = *(int *)(lVar1 + 0x1c);
  uVar2 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  iVar6 = *(int *)(lVar5 + 0x1c) + iVar7;
  if ((int)uVar2 < iVar6) {
    iVar7 = uVar2 * 2;
    if (iVar6 <= iVar7) {
      iVar6 = iVar7;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar6,8);
    iVar7 = *(int *)(lVar1 + 0x1c);
  }
  iVar3 = getReachableRing(param_1,param_2,param_3,param_4);
  iVar6 = *(int *)(lVar5 + 0x1c);
  iVar4 = getReachableRing(param_1,param_2,CONCAT44(uStack_3c,uVar9) & 0xffffffff00000003,param_4);
  if (((iVar6 == iVar4) && (iVar3 == iVar7)) ||
     (plVar8 = *(long **)(param_1 + 0x30), plVar8 == (long *)0x0)) {
    uVar2 = *(uint *)(param_4 + 1);
  }
  else {
    uVar2 = *(uint *)(param_4 + 1);
    do {
      if ((((plVar8[2] == lVar1) || (lVar5 == plVar8[2])) ||
          ((plVar8[3] == lVar1 || ((lVar5 == plVar8[3] || (plVar8[4] == lVar1)))))) ||
         (lVar5 == plVar8[4])) {
        if ((*(uint *)((long)param_4 + 0xc) & 0x3fffffff) == uVar2) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
          uVar2 = *(uint *)(param_4 + 1);
        }
        *(long **)(*param_4 + (long)(int)uVar2 * 8) = plVar8;
        uVar2 = (int)param_4[1] + 1;
        *(uint *)(param_4 + 1) = uVar2;
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  if (1 < (int)uVar2) {
    hkAlgorithm::
    quickSortRecursive<hkgpIndexedMeshDefinitions::Triangle*,hkgpIndexedMeshInternals::TriangleSortLess>
              (*param_4,0,uVar2 - 1);
    uVar2 = *(uint *)(param_4 + 1);
  }
  iVar7 = uVar2 - 1;
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      lVar1 = *param_4;
      plVar8 = (long *)(lVar1 + (long)iVar6 * 8);
      if (*plVar8 == *(long *)(lVar1 + (long)(iVar6 + 1) * 8)) {
        lVar5 = 0;
        *(int *)(param_4 + 1) = iVar7;
        iVar3 = (iVar7 - iVar6) * 8;
        if (0 < iVar3) {
          do {
            *(undefined8 *)((long)plVar8 + lVar5) =
                 *(undefined8 *)(lVar1 + 8 + (long)iVar6 * 8 + lVar5);
            lVar5 = lVar5 + 8;
          } while ((int)lVar5 < iVar3);
          iVar7 = (int)param_4[1];
        }
      }
      else {
        iVar7 = (int)param_4[1];
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 + -1;
    } while (iVar6 < iVar7);
  }
  return;
}

