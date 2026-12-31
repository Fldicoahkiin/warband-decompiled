// hkgpIndexedMesh::splitEdge(hkgpIndexedMeshDefinitions::Edge)  Linux 0x13d4fa0

/* hkgpIndexedMesh::splitEdge(hkgpIndexedMeshDefinitions::Edge) */

undefined1  [16] hkgpIndexedMesh::splitEdge(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char cVar5;
  long lVar6;
  long lVar7;
  byte bVar8;
  sbyte sVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  long *plVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  bool bVar25;
  byte bVar26;
  undefined4 uStack_3c;
  
  bVar26 = 0;
  lVar6 = (long)param_3;
  uVar1 = *(ulong *)(param_2 + 0x28 + lVar6 * 8);
  uVar24 = uVar1 & 0xfffffffffffffffc;
  if (uVar24 == 0) {
    bVar8 = (char)param_3 * '\x02';
    lVar6 = *(long *)(param_2 + 0x10 + lVar6 * 8);
    uVar22 = (ulong)(9 >> (bVar8 & 0x1f) & 3);
    uVar24 = (ulong)(0x12 >> (bVar8 & 0x1f) & 3);
    uVar1 = *(ulong *)(param_2 + 0x28 + uVar22 * 8);
    lVar7 = *(long *)(param_2 + 0x10 + uVar24 * 8);
    uVar24 = *(ulong *)(param_2 + 0x28 + uVar24 * 8);
    uVar2 = *(undefined8 *)(param_2 + 0x10 + uVar22 * 8);
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    lVar13 = *(long *)(param_1 + 0x10);
    if ((lVar13 == 0) || (puVar23 = *(undefined8 **)(lVar13 + 0x600), puVar23 == (undefined8 *)0x0))
    {
      lVar13 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
      if (lVar13 != 0) {
        iVar14 = 0x1f;
        plVar19 = (long *)0;
        do {
          lVar10 = (long)iVar14;
          iVar14 = iVar14 + -1;
          plVar12 = (long *)(lVar10 * 0x30 + lVar13);
          *plVar12 = (long)plVar19;
          plVar19 = plVar12;
        } while (iVar14 != -1);
        *(undefined4 *)(lVar13 + 0x618) = 0;
        *(long **)(lVar13 + 0x600) = plVar12;
        *(undefined8 *)(lVar13 + 0x608) = 0;
        *(undefined8 *)(lVar13 + 0x610) = *(undefined8 *)(param_1 + 0x10);
        *(long *)(param_1 + 0x10) = lVar13;
        if (*(long *)(lVar13 + 0x610) != 0) {
          *(long *)(*(long *)(lVar13 + 0x610) + 0x608) = lVar13;
        }
        puVar23 = *(undefined8 **)(lVar13 + 0x600);
        goto LAB_013d55ea;
      }
      puVar23 = (undefined8 *)0x0;
    }
    else {
LAB_013d55ea:
      *(undefined8 *)(lVar13 + 0x600) = *puVar23;
      puVar23[4] = lVar13;
      *(int *)(lVar13 + 0x618) = *(int *)(lVar13 + 0x618) + 1;
    }
    *puVar23 = 0;
    puVar23[1] = 0;
    puVar23[2] = 0;
    *(undefined4 *)(puVar23 + 3) = 0;
    *(undefined4 *)((long)puVar23 + 0x1c) = 0;
    *puVar23 = *(undefined8 *)(param_1 + 0x18);
    if (*(long *)(param_1 + 0x18) != 0) {
      *(undefined8 **)(*(long *)(param_1 + 0x18) + 8) = puVar23;
    }
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    *(undefined8 **)(param_1 + 0x18) = puVar23;
    *(undefined4 *)((long)puVar23 + 0x1c) = 2;
    puVar23[2] = *(undefined8 *)(lVar6 + 0x10);
    lVar13 = *(long *)(param_1 + 0x28);
    if ((lVar13 == 0) || (puVar17 = *(undefined8 **)(lVar13 + 0xe00), puVar17 == (undefined8 *)0x0))
    {
      lVar13 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
      if (lVar13 != 0) {
        iVar14 = 0x1f;
        plVar19 = (long *)0;
        do {
          lVar10 = (long)iVar14;
          iVar14 = iVar14 + -1;
          plVar12 = (long *)(lVar10 * 0x70 + lVar13);
          *plVar12 = (long)plVar19;
          plVar19 = plVar12;
        } while (iVar14 != -1);
        *(undefined4 *)(lVar13 + 0xe18) = 0;
        *(long **)(lVar13 + 0xe00) = plVar12;
        *(undefined8 *)(lVar13 + 0xe08) = 0;
        *(undefined8 *)(lVar13 + 0xe10) = *(undefined8 *)(param_1 + 0x28);
        *(long *)(param_1 + 0x28) = lVar13;
        if (*(long *)(lVar13 + 0xe10) != 0) {
          *(long *)(*(long *)(lVar13 + 0xe10) + 0xe08) = lVar13;
        }
        puVar17 = *(undefined8 **)(lVar13 + 0xe00);
        goto LAB_013d5679;
      }
      puVar17 = (undefined8 *)0x0;
    }
    else {
LAB_013d5679:
      *(undefined8 *)(lVar13 + 0xe00) = *puVar17;
      puVar17[0xc] = lVar13;
      *(int *)(lVar13 + 0xe18) = *(int *)(lVar13 + 0xe18) + 1;
    }
    puVar16 = puVar17;
    for (lVar13 = 0xb; lVar13 != 0; lVar13 = lVar13 + -1) {
      *puVar16 = 0;
      puVar16 = puVar16 + (ulong)bVar26 * -2 + 1;
    }
    *puVar17 = *(undefined8 *)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x30) != 0) {
      *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar17;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined8 **)(param_1 + 0x30) = puVar17;
    puVar17[8] = *(undefined8 *)(param_2 + 0x40);
    *(undefined4 *)((long)puVar17 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined8 **)(param_2 + 0x10) = puVar23;
    *(long *)(param_2 + 0x18) = lVar7;
    *(long *)(param_2 + 0x20) = lVar6;
    puVar17[2] = puVar23;
    puVar17[3] = uVar2;
    puVar17[4] = lVar7;
    *(ulong *)(param_2 + 0x30) = uVar24;
    if ((uVar24 & 0xfffffffffffffffc) != 0) {
      *(long *)((uVar24 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar24 & 3) * 8) = param_2 + 1;
    }
    puVar17[6] = uVar1;
    if ((uVar1 & 0xfffffffffffffffc) != 0) {
      *(long *)((uVar1 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar1 & 3) * 8) =
           (long)puVar17 + 1;
    }
    *(long *)(param_2 + 0x28) = (long)puVar17 + 2;
    puVar17[7] = param_2;
    if ((hkgpTopology::
         Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
         ::null()::e == '\0') &&
       (iVar14 = __cxa_guard_acquire(&hkgpTopology::
                                      Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                      ::null()::e), iVar14 != 0)) {
      hkgpTopology::
      Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
      ::null()::e = 0;
      DAT_0488f658 = 0;
      __cxa_guard_release(&hkgpTopology::
                           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                           ::null()::e);
    }
    uVar18 = DAT_0488f658;
    lVar7 = hkgpTopology::
            Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
            ::null()::e;
    cVar5 = hkgpTopology::
            Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
            ::null()::e;
    lVar13 = (long)(int)DAT_0488f658;
    lVar6 = (ulong)DAT_0488f658 +
            hkgpTopology::
            Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
            ::null()::e;
    bVar25 = hkgpTopology::
             Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
             ::null()::e != 0;
    *(long *)(param_2 + 0x38) = lVar6;
    if (bVar25) {
      *(long *)(lVar7 + 0x28 + (long)(int)uVar18 * 8) = param_2 + 2;
    }
    if (cVar5 == '\0') {
      iVar14 = __cxa_guard_acquire(&hkgpTopology::
                                    Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                    ::null()::e);
      if (iVar14 == 0) {
        lVar13 = (long)(int)DAT_0488f658;
        lVar6 = hkgpTopology::
                Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                ::null()::e + (ulong)DAT_0488f658;
        lVar7 = hkgpTopology::
                Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                ::null()::e;
      }
      else {
        hkgpTopology::
        Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
        ::null()::e = 0;
        DAT_0488f658 = 0;
        __cxa_guard_release(&hkgpTopology::
                             Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                             ::null()::e);
        lVar13 = (long)(int)DAT_0488f658;
        lVar6 = hkgpTopology::
                Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                ::null()::e + (ulong)DAT_0488f658;
        lVar7 = hkgpTopology::
                Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                ::null()::e;
      }
    }
    puVar17[5] = lVar6;
    if (lVar7 != 0) {
      *(undefined8 **)(lVar7 + 0x28 + lVar13 * 8) = puVar17;
    }
    goto LAB_013d530f;
  }
  uVar18 = (uint)uVar1 & 3;
  bVar8 = (char)param_3 * '\x02';
  lVar6 = *(long *)(param_2 + 0x10 + lVar6 * 8);
  uVar1 = *(ulong *)(param_2 + 0x28 + (ulong)(9 >> (bVar8 & 0x1f) & 3) * 8);
  uVar15 = (ulong)(0x12 >> (bVar8 & 0x1f) & 3);
  uVar22 = *(ulong *)(param_2 + 0x28 + uVar15 * 8);
  lVar7 = *(long *)(param_2 + 0x10 + uVar15 * 8);
  sVar9 = (char)uVar18 * '\x02';
  uVar2 = *(undefined8 *)(uVar24 + 0x10 + (ulong)uVar18 * 8);
  uVar20 = (ulong)(0x12 >> sVar9 & 3);
  uVar15 = *(ulong *)(uVar24 + 0x28 + (ulong)(9 >> sVar9 & 3) * 8);
  uVar3 = *(ulong *)(uVar24 + 0x28 + uVar20 * 8);
  lVar13 = *(long *)(uVar24 + 0x10 + uVar20 * 8);
  *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
  lVar10 = *(long *)(param_1 + 0x10);
  if ((lVar10 == 0) || (puVar23 = *(undefined8 **)(lVar10 + 0x600), puVar23 == (undefined8 *)0x0)) {
    lVar10 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
    if (lVar10 != 0) {
      iVar14 = 0x1f;
      plVar19 = (long *)0;
      do {
        lVar11 = (long)iVar14;
        iVar14 = iVar14 + -1;
        plVar12 = (long *)(lVar11 * 0x30 + lVar10);
        *plVar12 = (long)plVar19;
        plVar19 = plVar12;
      } while (iVar14 != -1);
      *(undefined4 *)(lVar10 + 0x618) = 0;
      *(long **)(lVar10 + 0x600) = plVar12;
      *(undefined8 *)(lVar10 + 0x608) = 0;
      *(undefined8 *)(lVar10 + 0x610) = *(undefined8 *)(param_1 + 0x10);
      *(long *)(param_1 + 0x10) = lVar10;
      if (*(long *)(lVar10 + 0x610) != 0) {
        *(long *)(*(long *)(lVar10 + 0x610) + 0x608) = lVar10;
      }
      puVar23 = *(undefined8 **)(lVar10 + 0x600);
      goto LAB_013d50c5;
    }
    puVar23 = (undefined8 *)0x0;
  }
  else {
LAB_013d50c5:
    *(undefined8 *)(lVar10 + 0x600) = *puVar23;
    puVar23[4] = lVar10;
    *(int *)(lVar10 + 0x618) = *(int *)(lVar10 + 0x618) + 1;
  }
  *puVar23 = 0;
  puVar23[1] = 0;
  puVar23[2] = 0;
  *(undefined4 *)(puVar23 + 3) = 0;
  *(undefined4 *)((long)puVar23 + 0x1c) = 0;
  *puVar23 = *(undefined8 *)(param_1 + 0x18);
  if (*(long *)(param_1 + 0x18) != 0) {
    *(undefined8 **)(*(long *)(param_1 + 0x18) + 8) = puVar23;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(undefined8 **)(param_1 + 0x18) = puVar23;
  *(undefined4 *)((long)puVar23 + 0x1c) = 4;
  puVar23[2] = *(undefined8 *)(lVar6 + 0x10);
  lVar10 = *(long *)(param_1 + 0x28);
  if ((lVar10 == 0) || (puVar17 = *(undefined8 **)(lVar10 + 0xe00), puVar17 == (undefined8 *)0x0)) {
    lVar10 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
    if (lVar10 != 0) {
      iVar14 = 0x1f;
      plVar19 = (long *)0;
      do {
        lVar11 = (long)iVar14;
        iVar14 = iVar14 + -1;
        plVar12 = (long *)(lVar11 * 0x70 + lVar10);
        *plVar12 = (long)plVar19;
        plVar19 = plVar12;
      } while (iVar14 != -1);
      *(undefined4 *)(lVar10 + 0xe18) = 0;
      *(long **)(lVar10 + 0xe00) = plVar12;
      *(undefined8 *)(lVar10 + 0xe08) = 0;
      *(undefined8 *)(lVar10 + 0xe10) = *(undefined8 *)(param_1 + 0x28);
      *(long *)(param_1 + 0x28) = lVar10;
      if (*(long *)(lVar10 + 0xe10) != 0) {
        *(long *)(*(long *)(lVar10 + 0xe10) + 0xe08) = lVar10;
      }
      puVar17 = *(undefined8 **)(lVar10 + 0xe00);
      goto LAB_013d514d;
    }
    puVar17 = (undefined8 *)0x0;
  }
  else {
LAB_013d514d:
    *(undefined8 *)(lVar10 + 0xe00) = *puVar17;
    puVar17[0xc] = lVar10;
    *(int *)(lVar10 + 0xe18) = *(int *)(lVar10 + 0xe18) + 1;
  }
  puVar16 = puVar17;
  for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + (ulong)bVar26 * -2 + 1;
  }
  *puVar17 = *(undefined8 *)(param_1 + 0x30);
  if (*(long *)(param_1 + 0x30) != 0) {
    *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar17;
  }
  lVar10 = *(long *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x30) = puVar17;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  if ((lVar10 == 0) || (puVar16 = *(undefined8 **)(lVar10 + 0xe00), puVar16 == (undefined8 *)0x0)) {
    lVar10 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
    if (lVar10 != 0) {
      iVar14 = 0x1f;
      plVar19 = (long *)0;
      do {
        lVar11 = (long)iVar14;
        iVar14 = iVar14 + -1;
        plVar12 = (long *)(lVar11 * 0x70 + lVar10);
        *plVar12 = (long)plVar19;
        plVar19 = plVar12;
      } while (iVar14 != -1);
      *(undefined4 *)(lVar10 + 0xe18) = 0;
      *(long **)(lVar10 + 0xe00) = plVar12;
      *(undefined8 *)(lVar10 + 0xe08) = 0;
      *(undefined8 *)(lVar10 + 0xe10) = *(undefined8 *)(param_1 + 0x28);
      *(long *)(param_1 + 0x28) = lVar10;
      if (*(long *)(lVar10 + 0xe10) != 0) {
        *(long *)(*(long *)(lVar10 + 0xe10) + 0xe08) = lVar10;
      }
      puVar16 = *(undefined8 **)(lVar10 + 0xe00);
      goto LAB_013d51ab;
    }
    puVar16 = (undefined8 *)0x0;
  }
  else {
LAB_013d51ab:
    *(undefined8 *)(lVar10 + 0xe00) = *puVar16;
    puVar16[0xc] = lVar10;
    *(int *)(lVar10 + 0xe18) = *(int *)(lVar10 + 0xe18) + 1;
  }
  puVar21 = puVar16;
  for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
    *puVar21 = 0;
    puVar21 = puVar21 + (ulong)bVar26 * -2 + 1;
  }
  *puVar16 = *(undefined8 *)(param_1 + 0x30);
  if (*(long *)(param_1 + 0x30) != 0) {
    *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar16;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(undefined8 **)(param_1 + 0x30) = puVar16;
  puVar17[8] = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)((long)puVar17 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  puVar16[8] = *(undefined8 *)(uVar24 + 0x40);
  *(undefined4 *)((long)puVar16 + 0x4c) = *(undefined4 *)(uVar24 + 0x4c);
  *(undefined8 **)(param_2 + 0x10) = puVar23;
  *(long *)(param_2 + 0x18) = lVar7;
  *(long *)(param_2 + 0x20) = lVar6;
  *(long *)(uVar24 + 0x20) = lVar13;
  *(undefined8 **)(uVar24 + 0x10) = puVar23;
  *(long *)(uVar24 + 0x18) = lVar6;
  puVar17[2] = puVar23;
  puVar17[3] = uVar2;
  puVar17[4] = lVar7;
  puVar16[3] = lVar13;
  puVar16[2] = puVar23;
  puVar16[4] = uVar2;
  *(ulong *)(param_2 + 0x30) = uVar22;
  if ((uVar22 & 0xfffffffffffffffc) != 0) {
    *(long *)((uVar22 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar22 & 3) * 8) = param_2 + 1;
  }
  *(ulong *)(uVar24 + 0x30) = uVar15;
  if ((uVar15 & 0xfffffffffffffffc) != 0) {
    *(ulong *)((uVar15 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar15 & 3) * 8) = uVar24 + 1;
  }
  puVar17[6] = uVar1;
  if ((uVar1 & 0xfffffffffffffffc) != 0) {
    *(long *)((uVar1 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar1 & 3) * 8) =
         (long)puVar17 + 1;
  }
  puVar16[6] = uVar3;
  if ((uVar3 & 0xfffffffffffffffc) != 0) {
    *(long *)((uVar3 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar3 & 3) * 8) =
         (long)puVar16 + 1;
  }
  *(ulong *)(param_2 + 0x38) = uVar24;
  *(long *)(uVar24 + 0x28) = param_2 + 2;
  puVar17[5] = (long)puVar16 + 2;
  puVar16[7] = puVar17;
  *(long *)(param_2 + 0x28) = (long)puVar17 + 2;
  puVar17[7] = param_2;
  *(undefined8 **)(uVar24 + 0x38) = puVar16;
  puVar16[5] = uVar24 + 2;
LAB_013d530f:
  auVar4._8_4_ = 2;
  auVar4._0_8_ = param_2;
  auVar4._12_4_ = uStack_3c;
  return auVar4;
}

