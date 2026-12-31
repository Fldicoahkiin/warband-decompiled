// hkcdConvexCellsTree3D::computeSolidRegionIslands(hkArray<hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator>, hkContainerHeapAllocator>&)  Linux 0x11599c0

/* hkcdConvexCellsTree3D::computeSolidRegionIslands(hkArray<hkArray<hkHandle<unsigned int,
   4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator>,
   hkContainerHeapAllocator>&) */

void __thiscall
hkcdConvexCellsTree3D::computeSolidRegionIslands(hkcdConvexCellsTree3D *this,hkArray *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  long *plVar17;
  int local_5c;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  collectLeafCells(this,(hkArray *)&local_48);
  iVar5 = local_40 + -1;
  if (-1 < iVar5) {
    piVar10 = (int *)(local_48 + (long)iVar5 * 4);
    iVar6 = iVar5;
    do {
      iVar16 = *piVar10;
      iVar6 = iVar6 + -1;
      piVar10 = piVar10 + -1;
      puVar1 = (uint *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 + (long)iVar16 * 0x48);
      *puVar1 = *puVar1 & 0xfffffff7;
    } while (iVar6 != -1);
  }
  if (local_40 == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    local_4c = local_40 << 2;
    piVar10 = (int *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                               (&hkContainerHeapAllocator::s_alloc,&local_4c);
    local_5c = local_4c;
    if (local_4c < 0) {
      local_5c = local_4c + 3;
    }
    local_5c = local_5c >> 2;
    if (local_5c != 0) goto LAB_01159a68;
  }
  local_5c = -0x80000000;
LAB_01159a68:
  hkArrayBase<hkArray<hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkContainerHeapAllocator>>
  ::_setSize((hkArrayBase<hkArray<hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkContainerHeapAllocator>>
              *)param_1,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0);
  if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) < 8) {
    uVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    uVar12 = 8;
    if (7 < uVar2) {
      uVar12 = uVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,uVar12,0x10);
  }
  if (-1 < iVar5) {
    lVar8 = *(long *)(*(long *)(this + 0x18) + 0x10);
    lVar14 = local_48;
    iVar6 = iVar5;
    do {
      while( true ) {
        iVar16 = *(int *)(lVar14 + (long)iVar6 * 4);
        uVar2 = *(uint *)(lVar8 + 0x40 + (long)iVar16 * 0x48);
        if (((uVar2 & 8) != 0) || ((uVar2 & 2) == 0)) break;
        if (iVar16 == -1) goto LAB_01159c54;
        *piVar10 = iVar16;
        puVar1 = (uint *)((long)iVar16 * 0x48 + *(long *)(*(long *)(this + 0x18) + 0x10) + 0x40);
        *puVar1 = *puVar1 | 8;
        uVar2 = *(uint *)(param_1 + 8);
        if (uVar2 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
          uVar2 = *(uint *)(param_1 + 8);
        }
        puVar7 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)param_1);
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        *(undefined4 *)((long)puVar7 + 0xc) = 0x80000000;
        iVar6 = *(int *)(param_1 + 8);
        *(int *)(param_1 + 8) = iVar6 + 1;
        plVar17 = (long *)((long)iVar6 * 0x10 + *(long *)param_1);
        lVar8 = *(long *)(*(long *)(this + 0x18) + 0x10);
        iVar16 = 1;
        iVar6 = 0;
        piVar15 = piVar10;
        do {
          iVar3 = *piVar15;
          iVar6 = iVar6 + 1;
          uVar2 = *(uint *)(plVar17 + 1);
          lVar14 = lVar8 + (long)iVar3 * 0x48;
          if (uVar2 == (*(uint *)((long)plVar17 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar17,4);
            uVar2 = *(uint *)(plVar17 + 1);
          }
          *(int *)(*plVar17 + (long)(int)uVar2 * 4) = iVar3;
          *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
          iVar4 = *(int *)(lVar14 + 0x10);
          if (iVar4 < 1) {
            lVar8 = *(long *)(*(long *)(this + 0x18) + 0x10);
          }
          else {
            lVar11 = 0;
            lVar8 = *(long *)(*(long *)(this + 0x18) + 0x10);
            do {
              lVar9 = (ulong)*(uint *)(*(long *)(lVar14 + 8) + lVar11) * 0x20 +
                      *(long *)(*(long *)(this + 0x20) + 0x30);
              iVar13 = *(int *)(lVar9 + 4);
              if (iVar3 == iVar13) {
                iVar13 = *(int *)(lVar9 + 8);
              }
              if (iVar13 != -1) {
                lVar9 = lVar8 + (long)iVar13 * 0x48;
                uVar2 = *(uint *)(lVar9 + 0x40);
                if (((uVar2 & 8) == 0) && ((uVar2 & 2) != 0)) {
                  lVar8 = (long)iVar16;
                  iVar16 = iVar16 + 1;
                  piVar10[lVar8] = iVar13;
                  puVar1 = (uint *)(lVar9 + 0x40);
                  *puVar1 = *puVar1 | 8;
                  lVar8 = *(long *)(*(long *)(this + 0x18) + 0x10);
                }
              }
              lVar11 = lVar11 + 4;
            } while (lVar11 != (ulong)(iVar4 - 1) * 4 + 4);
          }
          piVar15 = piVar15 + 1;
        } while (iVar6 < iVar16);
        lVar14 = local_48;
        iVar6 = iVar5;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != -1);
  }
LAB_01159c54:
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,piVar10,local_5c << 2);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
  }
  return;
}

