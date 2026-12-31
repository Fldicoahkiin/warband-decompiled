// hkgpIndexedMesh::appendTriangle(unsigned long const*, unsigned long, int, int)  Linux 0x13d45a0

/* hkgpIndexedMesh::appendTriangle(unsigned long const*, unsigned long, int, int) */

undefined8 * __thiscall
hkgpIndexedMesh::appendTriangle
          (hkgpIndexedMesh *this,ulong *param_1,ulong param_2,int param_3,int param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  bool bVar16;
  byte bVar17;
  undefined8 local_58 [5];
  
  bVar17 = 0;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  if ((*param_1 == param_1[1]) || (param_1[1] == param_1[2])) {
LAB_013d4aaf:
    uVar7 = *(uint *)(this + 0x70);
    if (uVar7 == (*(uint *)(this + 0x74) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x68,8);
      uVar7 = *(uint *)(this + 0x70);
    }
    *(ulong *)(*(long *)(this + 0x68) + (long)(int)uVar7 * 8) = param_2;
    *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
    return (undefined8 *)0x0;
  }
  lVar12 = 0;
  if (*param_1 == param_1[2]) goto LAB_013d4aaf;
  do {
    puVar3 = (undefined8 *)
             hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        (this + 0x40),*(ulong *)((long)param_1 + lVar12),0);
    *(undefined8 **)((long)local_58 + lVar12) = puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      lVar10 = *(long *)(this + 0x10);
      if ((lVar10 == 0) || (puVar3 = *(undefined8 **)(lVar10 + 0x600), puVar3 == (undefined8 *)0x0))
      {
        lVar10 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                           (&hkContainerHeapAllocator::s_alloc);
        if (lVar10 != 0) {
          iVar14 = 0x1f;
          plVar9 = (long *)0;
          do {
            lVar5 = (long)iVar14;
            iVar14 = iVar14 + -1;
            plVar6 = (long *)(lVar5 * 0x30 + lVar10);
            *plVar6 = (long)plVar9;
            plVar9 = plVar6;
          } while (iVar14 != -1);
          *(undefined4 *)(lVar10 + 0x618) = 0;
          *(long **)(lVar10 + 0x600) = plVar6;
          *(undefined8 *)(lVar10 + 0x608) = 0;
          *(undefined8 *)(lVar10 + 0x610) = *(undefined8 *)(this + 0x10);
          *(long *)(this + 0x10) = lVar10;
          if (*(long *)(lVar10 + 0x610) != 0) {
            *(long *)(*(long *)(lVar10 + 0x610) + 0x608) = lVar10;
          }
          puVar3 = *(undefined8 **)(lVar10 + 0x600);
          goto LAB_013d4a13;
        }
        puVar3 = (undefined8 *)0x0;
      }
      else {
LAB_013d4a13:
        *(undefined8 *)(lVar10 + 0x600) = *puVar3;
        puVar3[4] = lVar10;
        *(int *)(lVar10 + 0x618) = *(int *)(lVar10 + 0x618) + 1;
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *(undefined4 *)((long)puVar3 + 0x1c) = 0;
      *puVar3 = *(undefined8 *)(this + 0x18);
      if (*(long *)(this + 0x18) != 0) {
        *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar3;
      }
      iVar14 = *(int *)(this + 0x20);
      *(undefined8 **)(this + 0x18) = puVar3;
      *(undefined8 **)((long)local_58 + lVar12) = puVar3;
      *(int *)(this + 0x20) = iVar14 + 1;
      *(int *)(puVar3 + 3) = iVar14;
      uVar2 = *(undefined8 *)((long)param_1 + lVar12);
      *(undefined4 *)((long)puVar3 + 0x1c) = 0;
      puVar3[2] = uVar2;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                 (this + 0x40),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 *(ulong *)((long)param_1 + lVar12),(ulong)puVar3);
    }
    *(int *)((long)puVar3 + 0x1c) = *(int *)((long)puVar3 + 0x1c) + 1;
    lVar12 = lVar12 + 8;
  } while (lVar12 != 0x18);
  lVar12 = *(long *)(this + 0x28);
  if ((lVar12 == 0) || (puVar3 = *(undefined8 **)(lVar12 + 0xe00), puVar3 == (undefined8 *)0x0)) {
    lVar12 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
    if (lVar12 == 0) {
      puVar3 = (undefined8 *)0x0;
      goto LAB_013d4663;
    }
    iVar14 = 0x1f;
    puVar3 = (undefined8 *)0x0;
    do {
      lVar10 = (long)iVar14;
      iVar14 = iVar14 + -1;
      puVar11 = (undefined8 *)(lVar10 * 0x70 + lVar12);
      *puVar11 = puVar3;
      puVar3 = puVar11;
    } while (iVar14 != -1);
    *(undefined4 *)(lVar12 + 0xe18) = 0;
    *(undefined8 **)(lVar12 + 0xe00) = puVar11;
    *(undefined8 *)(lVar12 + 0xe08) = 0;
    *(undefined8 *)(lVar12 + 0xe10) = *(undefined8 *)(this + 0x28);
    *(long *)(this + 0x28) = lVar12;
    if (*(long *)(lVar12 + 0xe10) != 0) {
      *(long *)(*(long *)(lVar12 + 0xe10) + 0xe08) = lVar12;
    }
    puVar3 = *(undefined8 **)(lVar12 + 0xe00);
  }
  *(undefined8 *)(lVar12 + 0xe00) = *puVar3;
  puVar3[0xc] = lVar12;
  *(int *)(lVar12 + 0xe18) = *(int *)(lVar12 + 0xe18) + 1;
LAB_013d4663:
  puVar11 = puVar3;
  for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + (ulong)bVar17 * -2 + 1;
  }
  *puVar3 = *(undefined8 *)(this + 0x30);
  if (*(long *)(this + 0x30) != 0) {
    *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar3;
  }
  *(undefined8 **)(this + 0x30) = puVar3;
  lVar12 = 0;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  puVar3[8] = param_2;
  *(int *)(puVar3 + 10) = param_4;
  puVar3[2] = local_58[0];
  *(int *)((long)puVar3 + 0x4c) = param_3;
  puVar3[3] = local_58[1];
  puVar3[4] = local_58[2];
  iVar14 = *(int *)(this + 0x38);
  *(undefined4 *)(puVar3 + 9) = 0xffffffff;
  *(int *)((long)puVar3 + 0x54) = iVar14 + -1;
  *(int *)(this + 0x78) = *(int *)(this + 0x78) + 3;
  puVar11 = puVar3;
LAB_013d46d7:
  uVar15 = (ulong)(9 >> ((char)lVar12 * '\x02' & 0x1fU) & 3);
  uVar4 = *(ulong *)(puVar11[2] + 0x10);
  uVar1 = *(ulong *)(puVar3[uVar15 + 2] + 0x10);
  if (uVar4 < uVar1) {
    uVar4 = uVar1 * 0x1958e9 ^ uVar4 * 0x3442a5;
  }
  else {
    uVar4 = uVar4 * 0x1958e9 ^ uVar1 * 0x3442a5;
  }
  puVar8 = (undefined8 *)
           ((long)(int)((uVar4 & 0xffffffff) % (ulong)*(uint *)(this + 0x58)) * 0x10 +
           *(long *)(this + 0x50));
  iVar14 = *(int *)(puVar8 + 1);
  if (0 < iVar14) {
    plVar9 = (long *)*puVar8;
    iVar13 = 0;
    do {
      lVar10 = *plVar9;
      lVar5 = (long)(int)plVar9[1];
      if ((puVar3[uVar15 + 2] == *(long *)(lVar10 + 0x10 + lVar5 * 8)) &&
         (puVar11[2] ==
          *(long *)(lVar10 + 0x10 + (ulong)(9 >> ((char)plVar9[1] * '\x02' & 0x1fU) & 3) * 8))) {
        if (plVar9 != (long *)0x0) {
          *(long *)(lVar10 + 0x28 + lVar5 * 8) = (long)puVar3 + lVar12;
          puVar11[5] = (ulong)*(uint *)(plVar9 + 1) + *plVar9;
          uVar4 = *(ulong *)(puVar3[uVar15 + 2] + 0x10);
          uVar1 = *(ulong *)(puVar11[2] + 0x10);
          if (uVar1 < uVar4) {
            uVar4 = uVar4 * 0x1958e9 ^ uVar1 * 0x3442a5;
          }
          else {
            uVar4 = uVar1 * 0x1958e9 ^ uVar4 * 0x3442a5;
          }
          *(int *)(this + 0x60) = *(int *)(this + 0x60) + -1;
          plVar9 = (long *)((long)(int)((uVar4 & 0xffffffff) % (ulong)*(uint *)(this + 0x58)) * 0x10
                           + *(long *)(this + 0x50));
          iVar14 = (int)plVar9[1];
          if (iVar14 < 1) goto LAB_013d484a;
          iVar13 = 0;
          plVar6 = (long *)*plVar9;
          goto LAB_013d47fd;
        }
        break;
      }
      iVar13 = iVar13 + 1;
      plVar9 = plVar9 + 2;
    } while (iVar13 != iVar14);
  }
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
  lVar10 = hkgpTopology::
           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
           ::null()::e;
  lVar5 = (long)(int)DAT_0488f658;
  bVar16 = hkgpTopology::
           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
           ::null()::e != 0;
  puVar11[5] = (ulong)DAT_0488f658 +
               hkgpTopology::
               Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
               ::null()::e;
  if (bVar16) {
    *(long *)(lVar10 + 0x28 + lVar5 * 8) = (long)puVar3 + lVar12;
  }
  uVar4 = *(ulong *)(puVar3[uVar15 + 2] + 0x10);
  uVar1 = *(ulong *)(puVar11[2] + 0x10);
  if (uVar1 < uVar4) {
    uVar4 = uVar4 * 0x1958e9 ^ uVar1 * 0x3442a5;
  }
  else {
    uVar4 = uVar1 * 0x1958e9 ^ uVar4 * 0x3442a5;
  }
  *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
  plVar9 = (long *)((long)(int)((uVar4 & 0xffffffff) % (ulong)*(uint *)(this + 0x58)) * 0x10 +
                   *(long *)(this + 0x50));
  uVar7 = *(uint *)(plVar9 + 1);
  if (uVar7 == (*(uint *)((long)plVar9 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar9,0x10);
    uVar7 = *(uint *)(plVar9 + 1);
  }
  *(uint *)(plVar9 + 1) = uVar7 + 1;
  puVar8 = (undefined8 *)((long)(int)uVar7 * 0x10 + *plVar9);
  *puVar8 = puVar3;
  *(int *)(puVar8 + 1) = (int)lVar12;
  goto LAB_013d484e;
  while( true ) {
    iVar13 = iVar13 + 1;
    plVar6 = plVar6 + 2;
    if (iVar13 == iVar14) break;
LAB_013d47fd:
    if ((*(long *)(*plVar6 + 0x10 + (long)(int)plVar6[1] * 8) == puVar3[uVar15 + 2]) &&
       (*(long *)(*plVar6 + 0x10 + (ulong)(9 >> ((char)plVar6[1] * '\x02' & 0x1fU) & 3) * 8) ==
        puVar11[2])) {
      iVar14 = iVar14 + -1;
      *(int *)(plVar9 + 1) = iVar14;
      if (iVar13 != iVar14) {
        plVar9 = (long *)*plVar9 + (long)iVar14 * 2;
        *plVar6 = *plVar9;
        plVar6[1] = plVar9[1];
      }
      break;
    }
  }
LAB_013d484a:
  *(int *)(this + 0x78) = *(int *)(this + 0x78) + -2;
LAB_013d484e:
  lVar12 = lVar12 + 1;
  puVar11 = puVar11 + 1;
  if (lVar12 == 3) {
    return puVar3;
  }
  goto LAB_013d46d7;
}

