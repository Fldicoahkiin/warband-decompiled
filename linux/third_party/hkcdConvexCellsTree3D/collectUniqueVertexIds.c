// hkcdConvexCellsTree3D::collectUniqueVertexIds(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x1160f20

/* hkcdConvexCellsTree3D::collectUniqueVertexIds(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<unsigned int,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectUniqueVertexIds
          (hkcdConvexCellsTree3D *this,hkHandle *param_1,int param_2,hkArray *param_3)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  
  if (param_2 < 1) {
    return;
  }
  piVar2 = (int *)(param_1 + (ulong)(param_2 - 1) * 4 + 4);
  iVar5 = *(int *)(param_3 + 8);
  do {
    lVar6 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)*(int *)param_1 * 0x48;
    uVar3 = *(uint *)(lVar6 + 0x20);
    uVar4 = *(ulong *)(lVar6 + 0x18);
    iVar8 = uVar3 + iVar5;
    if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar8) {
      iVar5 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
      if (iVar5 <= iVar8) {
        iVar5 = iVar8;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar5,4)
      ;
      iVar5 = *(int *)(param_3 + 8);
    }
    uVar1 = *(long *)param_3 + (long)iVar5 * 4;
    if (0 < (int)uVar3) {
      uVar9 = uVar3 >> 2;
      uVar7 = uVar9 * 4;
      if ((uVar4 < uVar1 + 0x10 && uVar1 < uVar4 + 0x10 || uVar3 < 0xc) || (uVar9 == 0)) {
        uVar7 = 0;
      }
      else {
        lVar6 = 0;
        uVar11 = 0;
        do {
          uVar10 = ((undefined8 *)(uVar4 + lVar6))[1];
          uVar11 = uVar11 + 1;
          *(undefined8 *)(uVar1 + lVar6) = *(undefined8 *)(uVar4 + lVar6);
          ((undefined8 *)(uVar1 + lVar6))[1] = uVar10;
          lVar6 = lVar6 + 0x10;
        } while (uVar11 < uVar9);
        if (uVar3 == uVar7) goto LAB_01161012;
      }
      lVar6 = 0;
      do {
        *(undefined4 *)((long)(int)uVar7 * 4 + uVar1 + lVar6 * 4) =
             *(undefined4 *)(uVar4 + (long)(int)uVar7 * 4 + lVar6 * 4);
        lVar6 = lVar6 + 1;
      } while ((int)(uVar7 + (int)lVar6) < (int)uVar3);
    }
LAB_01161012:
    param_1 = (hkHandle *)((long)param_1 + 4);
    *(int *)(param_3 + 8) = iVar8;
    iVar5 = iVar8;
    if ((int *)param_1 == piVar2) {
      if (1 < param_2) {
        uVar10 = *(undefined8 *)param_3;
        if (1 < iVar8) {
          hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                    (uVar10,0,iVar8 + -1);
          iVar8 = *(int *)(param_3 + 8);
          uVar10 = *(undefined8 *)param_3;
        }
        iVar5 = hkAlgorithm::
                removeDuplicatesFromSortedList<unsigned_int,hkAlgorithm::eq<unsigned_int>>
                          (uVar10,iVar8);
        if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar5) {
          iVar8 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
          if (iVar8 <= iVar5) {
            iVar8 = iVar5;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar8,4);
        }
        *(int *)(param_3 + 8) = iVar5;
      }
      return;
    }
  } while( true );
}

