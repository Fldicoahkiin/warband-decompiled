// hkGeometryUtils::removeDuplicateTriangles(hkGeometry&, hkArray<int, hkContainerHeapAllocator>&, bool)  Linux 0x13a94e0

/* hkGeometryUtils::removeDuplicateTriangles(hkGeometry&, hkArray<int, hkContainerHeapAllocator>&,
   bool) */

void hkGeometryUtils::removeDuplicateTriangles(hkGeometry *param_1,hkArray *param_2,bool param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  undefined8 *puVar9;
  Edge *pEVar10;
  Edge *pEVar11;
  Edge *pEVar12;
  hkOstream *phVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  int *piVar19;
  long lVar20;
  uint *puVar21;
  long in_FS_OFFSET;
  Triangle *local_2e0;
  int *local_2d8;
  int local_2d0;
  int local_2ac;
  long local_2a8;
  uint local_2a0;
  uint local_29c;
  long local_298;
  uint local_290;
  uint local_28c;
  Triangle local_288 [32];
  Node local_268 [8];
  long local_260;
  int local_258;
  uint local_254;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2a8 = 0;
  local_2a0 = 0;
  local_29c = 0x80000000;
  local_298 = 0;
  local_290 = 0;
  local_28c = 0x80000000;
  uVar18 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      Node::Node(local_268,uVar18);
      if (local_290 == (local_28c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_298,0x18);
      }
      Node::Node((Node *)(local_298 + (long)(int)local_290 * 0x18),local_268);
      lVar14 = local_260;
      local_290 = local_290 + 1;
      iVar16 = local_258 + -1;
      if (-1 < iVar16) {
        lVar2 = local_260 + (long)iVar16 * 0x38;
        lVar15 = lVar2 + 0x18;
        lVar20 = (long)iVar16 * 0x38 - lVar15;
        lVar1 = lVar2 + 8;
        piVar19 = (int *)(lVar2 + 0x24);
        do {
          *(undefined4 *)((long)piVar19 + lVar14 + lVar20 + 0x14) = 0;
          if (-1 < *piVar19) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar19 + -3),
                       *piVar19 << 2);
          }
          piVar19[-3] = 0;
          piVar19[-2] = 0;
          *piVar19 = -0x80000000;
          *(undefined4 *)((long)piVar19 + lVar14 + lVar20 + 4) = 0;
          iVar3 = *(int *)((long)piVar19 + (lVar1 - lVar15));
          if (-1 < iVar3) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,
                       *(undefined8 *)((long)piVar19 + lVar1 + (-0xc - lVar15)),iVar3 * 0x18);
          }
          iVar16 = iVar16 + -1;
          *(undefined4 *)((long)piVar19 + (lVar1 - lVar15)) = 0x80000000;
          *(undefined8 *)((long)piVar19 + lVar1 + (-0xc - lVar15)) = 0;
          piVar19 = piVar19 + -0xe;
        } while (iVar16 != -1);
      }
      local_258 = 0;
      if (-1 < (int)local_254) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_260,(local_254 & 0x3fffffff) * 0x38);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(uint *)(param_1 + 0x18));
  }
  if (param_3) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_013a9a6d;
    uVar18 = 0;
    local_2d8._0_4_ = 0;
    do {
      while( true ) {
        puVar21 = (uint *)(*(long *)(param_1 + 0x20) + (long)(int)uVar18 * 0x10);
        Node::Triangle::Triangle(local_288,*puVar21,puVar21[1],puVar21[2]);
        pEVar10 = (Edge *)Node::findEdge((Node *)(local_298 + (long)(int)*puVar21 * 0x18),puVar21[1]
                                        );
        pEVar11 = (Edge *)Node::findEdge((Node *)(local_298 + (long)(int)puVar21[1] * 0x18),
                                         puVar21[2]);
        pEVar12 = (Edge *)Node::findEdge((Node *)(local_298 + (long)(int)puVar21[2] * 0x18),*puVar21
                                        );
        if ((((pEVar10 == (Edge *)0x0) ||
             (cVar8 = Node::Edge::hasTriangleIgnoreWinding(pEVar10,local_288,&local_2ac),
             cVar8 == '\0')) &&
            ((pEVar11 == (Edge *)0x0 ||
             (cVar8 = Node::Edge::hasTriangleIgnoreWinding(pEVar11,local_288,&local_2ac),
             cVar8 == '\0')))) &&
           ((pEVar12 == (Edge *)0x0 ||
            (cVar8 = Node::Edge::hasTriangleIgnoreWinding(pEVar12,local_288,&local_2ac),
            cVar8 == '\0')))) break;
        uVar6 = *(uint *)(param_2 + 8);
        if (uVar6 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar6 = *(uint *)(param_2 + 8);
        }
        uVar18 = uVar18 + 1;
        local_2d8._0_4_ = (int)local_2d8 + 1;
        *(int *)(*(long *)param_2 + (long)(int)uVar6 * 4) = local_2ac;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        if (*(uint *)(param_1 + 0x28) <= uVar18) goto LAB_013a99cc;
      }
      uVar7 = local_2a0;
      uVar6 = puVar21[1];
      uVar4 = *puVar21;
      uVar5 = puVar21[2];
      Node::Triangle::Triangle((Triangle *)local_268,uVar4,uVar6,uVar5);
      Node::addEdge((Node *)(local_298 + (long)(int)uVar4 * 0x18),uVar6,(Triangle *)local_268,uVar7,
                    false);
      Node::addEdge((Node *)(local_298 + (long)(int)uVar6 * 0x18),uVar4,(Triangle *)local_268,uVar7,
                    true);
      Node::addEdge((Node *)(local_298 + (long)(int)uVar6 * 0x18),uVar5,(Triangle *)local_268,uVar7,
                    false);
      Node::addEdge((Node *)(local_298 + (long)(int)uVar5 * 0x18),uVar6,(Triangle *)local_268,uVar7,
                    true);
      Node::addEdge((Node *)(local_298 + (long)(int)uVar5 * 0x18),uVar4,(Triangle *)local_268,uVar7,
                    false);
      Node::addEdge((Node *)(local_298 + (long)(int)uVar4 * 0x18),uVar5,(Triangle *)local_268,uVar7,
                    true);
      uVar6 = *(uint *)(param_2 + 8);
      if (uVar6 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4)
        ;
        uVar6 = *(uint *)(param_2 + 8);
      }
      *(uint *)(*(long *)param_2 + (long)(int)uVar6 * 4) = uVar7;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      puVar17 = (undefined8 *)((long)(int)uVar18 * 0x10 + *(long *)(param_1 + 0x20));
      if (local_2a0 == (local_29c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2a8,0x10);
      }
      uVar18 = uVar18 + 1;
      puVar9 = (undefined8 *)((long)(int)local_2a0 * 0x10 + local_2a8);
      *puVar9 = *puVar17;
      puVar9[1] = puVar17[1];
      local_2a0 = local_2a0 + 1;
    } while (uVar18 < *(uint *)(param_1 + 0x28));
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_013a9a6d;
    uVar18 = 0;
    local_2d8._0_4_ = 0;
    do {
      local_2e0 = local_288;
      puVar21 = (uint *)(*(long *)(param_1 + 0x20) + (long)(int)uVar18 * 0x10);
      Node::Triangle::Triangle(local_2e0,*puVar21,puVar21[1],puVar21[2]);
      pEVar10 = (Edge *)Node::findEdge((Node *)(local_298 + (long)(int)*puVar21 * 0x18),puVar21[1]);
      pEVar11 = (Edge *)Node::findEdge((Node *)(local_298 + (long)(int)puVar21[1] * 0x18),puVar21[2]
                                      );
      pEVar12 = (Edge *)Node::findEdge((Node *)(local_298 + (long)(int)puVar21[2] * 0x18),*puVar21);
      if ((((pEVar10 == (Edge *)0x0) ||
           (cVar8 = Node::Edge::hasTriangleSameWinding(pEVar10,local_2e0,&local_2ac), cVar8 == '\0')
           ) && ((pEVar11 == (Edge *)0x0 ||
                 (cVar8 = Node::Edge::hasTriangleSameWinding(pEVar11,local_2e0,&local_2ac),
                 cVar8 == '\0')))) &&
         ((pEVar12 == (Edge *)0x0 ||
          (cVar8 = Node::Edge::hasTriangleSameWinding(pEVar12,local_2e0,&local_2ac), cVar8 == '\0'))
         )) {
        uVar7 = local_2a0;
        uVar6 = puVar21[1];
        uVar4 = *puVar21;
        uVar5 = puVar21[2];
        Node::Triangle::Triangle((Triangle *)local_268,uVar4,uVar6,uVar5);
        Node::addEdge((Node *)(local_298 + (long)(int)uVar4 * 0x18),uVar6,(Triangle *)local_268,
                      uVar7,false);
        Node::addEdge((Node *)(local_298 + (long)(int)uVar6 * 0x18),uVar4,(Triangle *)local_268,
                      uVar7,true);
        Node::addEdge((Node *)(local_298 + (long)(int)uVar6 * 0x18),uVar5,(Triangle *)local_268,
                      uVar7,false);
        Node::addEdge((Node *)(local_298 + (long)(int)uVar5 * 0x18),uVar6,(Triangle *)local_268,
                      uVar7,true);
        Node::addEdge((Node *)(local_298 + (long)(int)uVar5 * 0x18),uVar4,(Triangle *)local_268,
                      uVar7,false);
        Node::addEdge((Node *)(local_298 + (long)(int)uVar4 * 0x18),uVar5,(Triangle *)local_268,
                      uVar7,true);
        uVar6 = *(uint *)(param_2 + 8);
        if (uVar6 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar6 = *(uint *)(param_2 + 8);
        }
        *(uint *)(*(long *)param_2 + (long)(int)uVar6 * 4) = uVar7;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar17 = (undefined8 *)((long)(int)uVar18 * 0x10 + *(long *)(param_1 + 0x20));
        if (local_2a0 == (local_29c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2a8,0x10);
        }
        puVar9 = (undefined8 *)((long)(int)local_2a0 * 0x10 + local_2a8);
        *puVar9 = *puVar17;
        puVar9[1] = puVar17[1];
        local_2a0 = local_2a0 + 1;
      }
      else {
        uVar6 = *(uint *)(param_2 + 8);
        if (uVar6 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar6 = *(uint *)(param_2 + 8);
        }
        local_2d8._0_4_ = (int)local_2d8 + 1;
        *(int *)(*(long *)param_2 + (long)(int)uVar6 * 4) = local_2ac;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(uint *)(param_1 + 0x28));
  }
LAB_013a99cc:
  if ((int)local_2d8 != 0) {
    hkErrStream::hkErrStream((hkErrStream *)local_268,local_248,0x200);
    iVar16 = *(int *)(param_1 + 0x28);
    phVar13 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_268,"Removed ");
    phVar13 = (hkOstream *)hkOstream::operator<<(phVar13,(int)local_2d8);
    phVar13 = (hkOstream *)hkOstream::operator<<(phVar13," duplicate triangles out of a total of ");
    phVar13 = (hkOstream *)hkOstream::operator<<(phVar13,iVar16);
    hkOstream::operator<<(phVar13," triangles.");
    hkErrorFwd::messageReport(-1,local_248,"Misc/hkGeometryUtils.cpp",0x2ff);
    hkErrStream::~hkErrStream((hkErrStream *)local_268);
  }
LAB_013a9a6d:
  uVar18 = *(uint *)(param_1 + 0x2c);
  if ((int)(uVar18 & 0x3fffffff) < (int)local_2a0) {
    if (-1 < (int)uVar18) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x20),uVar18 << 4);
    }
    local_2ac = local_2a0 << 4;
    lVar14 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,&local_2ac);
    iVar16 = local_2ac;
    if (local_2ac < 0) {
      iVar16 = local_2ac + 0xf;
    }
    *(int *)(param_1 + 0x2c) = iVar16 >> 4;
    *(long *)(param_1 + 0x20) = lVar14;
  }
  else {
    lVar14 = *(long *)(param_1 + 0x20);
  }
  *(uint *)(param_1 + 0x28) = local_2a0;
  if (0 < (int)local_2a0) {
    lVar15 = 0;
    do {
      *(undefined8 *)(lVar14 + lVar15) = *(undefined8 *)(local_2a8 + lVar15);
      *(undefined8 *)(lVar14 + 8 + lVar15) = *(undefined8 *)(local_2a8 + 8 + lVar15);
      lVar15 = lVar15 + 0x10;
    } while (lVar15 != ((ulong)(local_2a0 - 1) + 1) * 0x10);
  }
  local_2d0 = local_290 - 1;
  if (-1 < local_2d0) {
    local_2d8 = (int *)(local_298 + 0x10 + (long)local_2d0 * 0x18);
    do {
      lVar14 = *(long *)(local_2d8 + -2);
      iVar16 = *local_2d8 + -1;
      if (-1 < iVar16) {
        lVar2 = lVar14 + (long)iVar16 * 0x38;
        lVar15 = lVar2 + 0x18;
        lVar20 = (long)iVar16 * 0x38 - lVar15;
        lVar1 = lVar2 + 8;
        piVar19 = (int *)(lVar2 + 0x24);
        do {
          *(undefined4 *)((long)piVar19 + lVar14 + lVar20 + 0x14) = 0;
          if (-1 < *piVar19) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar19 + -3),
                       *piVar19 << 2);
          }
          piVar19[-3] = 0;
          piVar19[-2] = 0;
          *piVar19 = -0x80000000;
          *(undefined4 *)((long)piVar19 + lVar14 + lVar20 + 4) = 0;
          iVar3 = *(int *)((long)piVar19 + (lVar1 - lVar15));
          if (-1 < iVar3) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,
                       *(undefined8 *)((long)piVar19 + lVar1 + (-0xc - lVar15)),iVar3 * 0x18);
          }
          iVar16 = iVar16 + -1;
          *(undefined4 *)((long)piVar19 + (lVar1 - lVar15)) = 0x80000000;
          *(undefined8 *)((long)piVar19 + lVar1 + (-0xc - lVar15)) = 0;
          piVar19 = piVar19 + -0xe;
        } while (iVar16 != -1);
      }
      *local_2d8 = 0;
      if (-1 < local_2d8[1]) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(local_2d8 + -2),
                   (local_2d8[1] & 0x3fffffffU) * 0x38);
      }
      local_2d0 = local_2d0 + -1;
      local_2d8[-2] = 0;
      local_2d8[-1] = 0;
      local_2d8[1] = -0x80000000;
      local_2d8 = local_2d8 + -6;
    } while (local_2d0 != -1);
  }
  local_290 = 0;
  if (-1 < (int)local_28c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_298,local_28c * 0x18);
  }
  local_28c = 0x80000000;
  local_298 = 0;
  local_2a0 = 0;
  if (-1 < (int)local_29c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_2a8,local_29c << 4);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

