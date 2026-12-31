// hkgpIndexedMesh::collapseEdge(hkArray<hkgpIndexedMeshDefinitions::Triangle*, hkContainerHeapAllocator> const&, hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Edge*, hkgpIndexedMesh::IEdgeCollapse*)  Linux 0x13d5ef0

/* hkgpIndexedMesh::collapseEdge(hkArray<hkgpIndexedMeshDefinitions::Triangle*,
   hkContainerHeapAllocator> const&, hkgpIndexedMeshDefinitions::Edge,
   hkgpIndexedMeshDefinitions::Edge*, hkgpIndexedMesh::IEdgeCollapse*) */

void hkgpIndexedMesh::collapseEdge
               (hkgpIndexedMesh *param_1,long *param_2,long param_3,int param_4,long *param_5,
               ITriangleRemoval *param_6)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  Triangle *pTVar5;
  long lVar6;
  char cVar7;
  long lVar8;
  int iVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  undefined **local_478 [2];
  long local_468;
  int local_460;
  undefined4 uStack_45c;
  long local_458;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined1 *local_448;
  int local_440;
  int local_43c;
  undefined1 local_438 [1032];
  
  iVar9 = (int)param_2[1];
  puVar10 = local_438;
  lVar2 = *param_2;
  local_448 = puVar10;
  local_440 = 0;
  local_43c = -0x7fffff80;
  if (iVar9 < 0x81) {
    if (iVar9 < 1) goto LAB_013d5f60;
  }
  else {
    iVar17 = 0x100;
    if (0xff < iVar9) {
      iVar17 = iVar9;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_448,iVar17,8);
    puVar10 = local_448 + (long)local_440 * 8;
  }
  lVar8 = 0;
  do {
    *(undefined8 *)(puVar10 + lVar8 * 8) = *(undefined8 *)(lVar2 + lVar8 * 8);
    lVar8 = lVar8 + 1;
  } while ((int)lVar8 < iVar9);
LAB_013d5f60:
  local_440 = iVar9;
  local_478[0] = &PTR__DefaultEdgeCollapseInterface_019da090;
  if (param_6 == (ITriangleRemoval *)0x0) {
    param_6 = (ITriangleRemoval *)local_478;
  }
  if (param_5 != (long *)0x0) {
    if ((hkgpTopology::
         Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
         ::null()::e == '\0') &&
       (iVar9 = __cxa_guard_acquire(&hkgpTopology::
                                     Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                     ::null()::e), iVar9 != 0)) {
      hkgpTopology::
      Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
      ::null()::e = 0;
      DAT_0488f658 = 0;
      __cxa_guard_release(&hkgpTopology::
                           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                           ::null()::e);
    }
    *param_5 = hkgpTopology::
               Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
               ::null()::e;
    *(undefined4 *)(param_5 + 1) = DAT_0488f658;
  }
  plVar3 = *(long **)(param_3 + 0x10 + (long)param_4 * 8);
  lVar2 = *(long *)(param_3 + 0x10 + (ulong)(9 >> ((char)param_4 * '\x02' & 0x1fU) & 3) * 8);
  cVar7 = (**(code **)(*(long *)param_6 + 0x20))(param_6,&local_448,plVar3,lVar2);
  if (cVar7 != '\0') {
    lVar8 = 0;
    if (0 < local_440) {
      do {
        while (lVar12 = *(long *)(local_448 + lVar8 * 8), plVar3 == *(long **)(lVar12 + 0x10)) {
          *(long *)(lVar12 + 0x10) = lVar2;
          *(int *)((long)plVar3 + 0x1c) = *(int *)((long)plVar3 + 0x1c) + -1;
          *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
          if (plVar3 == *(long **)(lVar12 + 0x18)) goto LAB_013d6030;
LAB_013d5ffe:
          if (plVar3 != *(long **)(lVar12 + 0x20)) goto LAB_013d6004;
LAB_013d6048:
          *(long *)(lVar12 + 0x20) = lVar2;
          lVar8 = lVar8 + 1;
          *(int *)((long)plVar3 + 0x1c) = *(int *)((long)plVar3 + 0x1c) + -1;
          *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
          if (local_440 <= (int)lVar8) goto LAB_013d6060;
        }
        if (plVar3 != *(long **)(lVar12 + 0x18)) goto LAB_013d5ffe;
LAB_013d6030:
        *(long *)(lVar12 + 0x18) = lVar2;
        *(int *)((long)plVar3 + 0x1c) = *(int *)((long)plVar3 + 0x1c) + -1;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
        if (plVar3 == *(long **)(lVar12 + 0x20)) goto LAB_013d6048;
LAB_013d6004:
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < local_440);
    }
LAB_013d6060:
    (**(code **)(*(long *)param_6 + 0x10))(param_6,plVar3);
    lVar8 = *plVar3;
    plVar4 = (long *)plVar3[1];
    if (lVar8 != 0) {
      *(long **)(lVar8 + 8) = plVar4;
    }
    if (plVar4 == (long *)0x0) {
      *(long *)(param_1 + 0x18) = lVar8;
    }
    else {
      *plVar4 = lVar8;
    }
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    lVar8 = plVar3[4];
    piVar1 = (int *)(lVar8 + 0x618);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar8 + 0x608) == 0) {
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar8 + 0x610);
      }
      else {
        *(undefined8 *)(*(long *)(lVar8 + 0x608) + 0x610) = *(undefined8 *)(lVar8 + 0x610);
      }
      if (*(long *)(lVar8 + 0x610) != 0) {
        *(undefined8 *)(*(long *)(lVar8 + 0x610) + 0x608) = *(undefined8 *)(lVar8 + 0x608);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar8,0x620);
    }
    iVar17 = 0;
    iVar9 = local_440;
    if (0 < local_440) {
      do {
        while( true ) {
          pTVar5 = *(Triangle **)(local_448 + (long)iVar17 * 8);
          iVar13 = iVar17;
          if (1 < (byte)((lVar2 == *(long *)(pTVar5 + 0x18)) + (lVar2 == *(long *)(pTVar5 + 0x10)) +
                        (lVar2 == *(long *)(pTVar5 + 0x20)))) break;
LAB_013d60c7:
          iVar17 = iVar13 + 1;
          if (iVar9 <= iVar17) goto LAB_013d6130;
        }
        removeTriangle(param_1,pTVar5,param_6);
        iVar13 = iVar17 + -1;
        iVar9 = local_440 + -1;
        local_440 = iVar9;
        if (iVar17 != iVar9) {
          *(undefined8 *)(local_448 + (long)iVar17 * 8) =
               *(undefined8 *)(local_448 + (long)iVar9 * 8);
          iVar9 = local_440;
          goto LAB_013d60c7;
        }
      } while (iVar17 < iVar9);
LAB_013d6130:
      if (0 < iVar9) {
        lVar8 = 0;
        do {
          lVar12 = 0;
          do {
            iVar17 = (int)lVar12;
            lVar16 = (long)iVar17;
            lVar6 = *(long *)(local_448 + lVar8 * 8);
            if (lVar2 == *(long *)(lVar6 + 0x10 + (long)iVar17 * 8)) {
              if (param_5 != (long *)0x0) {
                *param_5 = lVar6;
                *(int *)(param_5 + 1) = iVar17;
              }
              if (((*(ulong *)(lVar6 + 0x28 + lVar16 * 8) & 0xfffffffffffffffc) == 0) && (0 < iVar9)
                 ) {
                iVar13 = 0;
                uVar15 = (ulong)(9 >> ((char)lVar12 * '\x02' & 0x1fU) & 3);
LAB_013d6276:
                do {
                  local_450 = 0;
                  lVar11 = *(long *)(local_448 + (long)iVar13 * 8);
                  local_458 = lVar11;
                  if ((((*(ulong *)(lVar11 + 0x28) & 0xfffffffffffffffc) == 0) &&
                      (*(long *)(lVar6 + 0x10 + lVar16 * 8) == *(long *)(lVar11 + 0x18))) &&
                     (*(long *)(lVar6 + 0x10 + uVar15 * 8) == *(long *)(lVar11 + 0x10))) {
                    lVar14 = 0;
                    lVar11 = 0;
                  }
                  else {
                    local_458 = *(long *)(local_448 + (long)iVar13 * 8);
                    local_450 = 1;
                    if ((((*(ulong *)(local_458 + 0x30) & 0xfffffffffffffffc) == 0) &&
                        (*(long *)(lVar6 + 0x10 + lVar16 * 8) == *(long *)(local_458 + 0x20))) &&
                       (*(long *)(lVar6 + 0x10 + uVar15 * 8) == *(long *)(local_458 + 0x18))) {
                      lVar14 = 1;
                      lVar11 = 1;
                    }
                    else {
                      local_458 = lVar11;
                      local_450 = 2;
                      if ((((*(ulong *)(lVar11 + 0x38) & 0xfffffffffffffffc) != 0) ||
                          (*(long *)(lVar6 + 0x10 + lVar16 * 8) != *(long *)(lVar11 + 0x10))) ||
                         (*(long *)(lVar6 + 0x10 + uVar15 * 8) != *(long *)(lVar11 + 0x20))) {
                        iVar13 = iVar13 + 1;
                        iVar9 = local_440;
                        if (local_440 <= iVar13) break;
                        goto LAB_013d6276;
                      }
                      lVar14 = 2;
                      lVar11 = 2;
                    }
                  }
                  local_460 = iVar17;
                  *(long *)(lVar6 + 0x28 + lVar16 * 8) = lVar14 + local_458;
                  local_468 = lVar6;
                  *(long *)(local_458 + 0x28 + lVar11 * 8) = lVar6 + lVar12;
                  (**(code **)(*(long *)param_6 + 0x28))
                            (param_6,lVar6,CONCAT44(uStack_45c,iVar17),local_458,
                             CONCAT44(uStack_44c,local_450));
                  iVar13 = local_440 + 1;
                  iVar9 = local_440;
                } while (iVar13 < local_440);
              }
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 != 3);
          iVar17 = (int)lVar8;
          lVar8 = lVar8 + 1;
        } while (iVar17 + 1 < iVar9);
      }
    }
  }
  local_440 = 0;
  local_478[0] = &PTR__IVertexRemoval_019d9f90;
  if (-1 < local_43c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_448,local_43c * 8);
  }
  return;
}

