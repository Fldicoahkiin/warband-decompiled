// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::getEdgeDataOrientation() const  Linux 0x13ed070

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::getEdgeDataOrientation() const */

bool __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::getEdgeDataOrientation
          (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
           *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  int iVar13;
  int local_34;
  
  plVar11 = *(long **)(this + 0x40);
  if (plVar11 == (long *)0x0) {
    return false;
  }
  iVar13 = 0;
  local_34 = 0;
  do {
    if ((*(byte *)(plVar11 + 8) & 0x20) != 0) {
      plVar2 = *(long **)(this + 0x460);
      lVar10 = 0;
      do {
        uVar12 = plVar11[lVar10 + 5] & 0xfffffffffffffffc;
        if (uVar12 == 0) {
          if (plVar2 != (long *)0x0) {
            lVar9 = plVar11[lVar10 + 2];
            lVar3 = plVar11[(ulong)(9 >> ((char)lVar10 * '\x02' & 0x1fU) & 3) + 2];
            puVar5 = (undefined8 *)
                     ((long)(int)((uint)((*(int *)(lVar3 + 0x10) * 0x8000 + *(int *)(lVar3 + 0x14))
                                         * 0x1958e9 ^
                                        (*(int *)(lVar9 + 0x10) * 0x8000 + *(int *)(lVar9 + 0x14)) *
                                        0x3442a5) % *(uint *)(plVar2 + 1)) * 0x10 + *plVar2);
            iVar1 = *(int *)(puVar5 + 1);
            if (0 < iVar1) {
              plVar6 = (long *)*puVar5;
              iVar8 = 0;
              do {
                if ((lVar9 == *plVar6) && (lVar3 == plVar6[1])) {
                  if ((plVar6 != (long *)0x0) && (plVar6[3] != 0)) goto LAB_013ed201;
                  break;
                }
                iVar8 = iVar8 + 1;
                plVar6 = plVar6 + 4;
              } while (iVar8 != iVar1);
            }
          }
          local_34 = local_34 + 1;
        }
        else if (plVar2 != (long *)0x0) {
          lVar9 = plVar11[lVar10 + 2];
          lVar3 = plVar11[(ulong)(9 >> ((char)lVar10 * '\x02' & 0x1fU) & 3) + 2];
          puVar5 = (undefined8 *)
                   ((long)(int)((uint)((*(int *)(lVar3 + 0x10) * 0x8000 + *(int *)(lVar3 + 0x14)) *
                                       0x1958e9 ^
                                      (*(int *)(lVar9 + 0x10) * 0x8000 + *(int *)(lVar9 + 0x14)) *
                                      0x3442a5) % *(uint *)(plVar2 + 1)) * 0x10 + *plVar2);
          iVar1 = *(int *)(puVar5 + 1);
          if (0 < iVar1) {
            plVar6 = (long *)*puVar5;
            iVar8 = 0;
            do {
              if ((lVar9 == *plVar6) && (lVar3 == plVar6[1])) {
                if (plVar6 != (long *)0x0) {
                  lVar9 = plVar6[3];
                  goto LAB_013ed168;
                }
                break;
              }
              iVar8 = iVar8 + 1;
              plVar6 = plVar6 + 4;
            } while (iVar8 != iVar1);
          }
          lVar9 = 0;
LAB_013ed168:
          uVar7 = (uint)plVar11[lVar10 + 5] & 3;
          lVar3 = *(long *)(uVar12 + 0x10 + (ulong)uVar7 * 8);
          lVar4 = *(long *)(uVar12 + 0x10 + (ulong)(9 >> (char)uVar7 * '\x02' & 3) * 8);
          puVar5 = (undefined8 *)
                   ((long)(int)((uint)((*(int *)(lVar4 + 0x10) * 0x8000 + *(int *)(lVar4 + 0x14)) *
                                       0x1958e9 ^
                                      (*(int *)(lVar3 + 0x10) * 0x8000 + *(int *)(lVar3 + 0x14)) *
                                      0x3442a5) % *(uint *)(plVar2 + 1)) * 0x10 + *plVar2);
          iVar1 = *(int *)(puVar5 + 1);
          if (0 < iVar1) {
            plVar6 = (long *)*puVar5;
            iVar8 = 0;
            do {
              if ((lVar3 == *plVar6) && (lVar4 == plVar6[1])) {
                if (plVar6 != (long *)0x0) {
                  if (lVar9 != 0) goto LAB_013ed201;
                  local_34 = (local_34 + 1) - (uint)(plVar6[3] == 0);
                  goto LAB_013ed205;
                }
                break;
              }
              iVar8 = iVar8 + 1;
              plVar6 = plVar6 + 4;
            } while (iVar8 != iVar1);
          }
          if (lVar9 != 0) {
LAB_013ed201:
            iVar13 = iVar13 + 1;
          }
        }
LAB_013ed205:
        lVar10 = lVar10 + 1;
      } while (lVar10 != 3);
    }
    plVar11 = (long *)*plVar11;
    if (plVar11 == (long *)0x0) {
      return local_34 < iVar13;
    }
  } while( true );
}

