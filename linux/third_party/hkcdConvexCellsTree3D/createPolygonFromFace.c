// hkcdConvexCellsTree3D::createPolygonFromFace(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, unsigned int, hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x1158fe0

/* hkcdConvexCellsTree3D::createPolygonFromFace(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, unsigned int, hkArray<unsigned int,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::createPolygonFromFace
          (hkcdConvexCellsTree3D *this,int param_2,uint param_3,hkArrayBase<unsigned_int> *param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int *extraout_RAX;
  void *extraout_RAX_00;
  ulong uVar6;
  void *extraout_RAX_01;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  void *pvVar14;
  int iVar15;
  hkLifoAllocator *phVar16;
  void *pvVar17;
  int iVar18;
  int iVar19;
  undefined8 *in_FS_OFFSET;
  int *local_88;
  uint local_48 [6];
  
  lVar8 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)param_2 * 0x48;
  iVar15 = *(int *)(lVar8 + 0x30);
  lVar5 = *(long *)(lVar8 + 0x28);
  uVar10 = iVar15 * 4 + 0x7fU & 0xffffff80;
  phVar16 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_88 = *(int **)(phVar16 + 0x18);
  iVar18 = *(int *)(phVar16 + 0x10);
  if ((iVar18 < (int)uVar10) ||
     (pvVar17 = (void *)((long)local_88 + (long)(int)uVar10), *(void **)(phVar16 + 0x20) < pvVar17))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar16,uVar10);
    phVar16 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar17 = *(void **)(phVar16 + 0x18);
    iVar18 = *(int *)(phVar16 + 0x10);
    local_88 = extraout_RAX;
  }
  else {
    *(void **)(phVar16 + 0x18) = pvVar17;
  }
  iVar19 = *(int *)(lVar8 + 0x20);
  lVar8 = *(long *)(lVar8 + 0x18);
  uVar11 = iVar19 * 8 + 0x7fU & 0xffffff80;
  if ((iVar18 < (int)uVar11) ||
     (pvVar14 = (void *)((long)(int)uVar11 + (long)pvVar17), *(void **)(phVar16 + 0x20) < pvVar14))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar16,uVar11);
    phVar16 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar14 = *(void **)(phVar16 + 0x18);
    iVar18 = *(int *)(phVar16 + 0x10);
    pvVar17 = extraout_RAX_00;
  }
  else {
    *(void **)(phVar16 + 0x18) = pvVar14;
  }
  uVar12 = iVar19 * 4 + 0x7fU & 0xffffff80;
  if ((iVar18 < (int)uVar12) ||
     (uVar6 = (long)(int)uVar12 + (long)pvVar14, *(ulong *)(phVar16 + 0x20) < uVar6)) {
    hkLifoAllocator::allocateFromNewSlab(phVar16,uVar12);
    pvVar14 = extraout_RAX_01;
  }
  else {
    *(ulong *)(phVar16 + 0x18) = uVar6;
  }
  uVar6 = 0;
  if (0 < iVar19) {
    do {
      uVar7 = uVar6 + 1;
      *(ulong *)((ulong)*(uint *)(lVar8 + uVar6 * 4) * 0x40 +
                 *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38) = uVar6 | 0x3ff0000000000000;
      uVar6 = uVar7;
    } while ((int)uVar7 < iVar19);
  }
  lVar8 = 0;
  iVar18 = 0;
  if (0 < iVar15) {
    do {
      uVar3 = *(uint *)(lVar5 + lVar8 * 4);
      lVar13 = *(long *)(this + 0x20);
      puVar1 = (uint *)(*(long *)(lVar13 + 0x20) + (ulong)uVar3 * 0x24);
      if ((puVar1[2] == param_3) || (puVar1[3] == param_3)) {
        lVar13 = (long)iVar18;
        iVar18 = iVar18 + 1;
        local_88[lVar13] = uVar3;
        lVar13 = *(long *)(this + 0x20);
      }
      lVar8 = lVar8 + 1;
      *(undefined4 *)
       ((long)pvVar14 + (long)*(int *)((ulong)*puVar1 * 0x40 + *(long *)(lVar13 + 0x10) + 0x38) * 4)
           = 0;
      *(undefined4 *)
       ((long)pvVar14 +
       (long)*(int *)((ulong)puVar1[1] * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38) * 4
       ) = 0;
    } while ((int)lVar8 < iVar15);
    if (iVar18 != 0) {
      piVar9 = local_88;
      do {
        puVar1 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x20) + (long)*piVar9 * 0x24);
        iVar15 = (int)*(undefined8 *)
                       ((ulong)*puVar1 * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38);
        piVar2 = (int *)((long)pvVar14 + (long)iVar15 * 4);
        *(int *)((long)pvVar17 + (long)(*piVar2 + iVar15 * 2) * 4) = *piVar9;
        *piVar2 = *piVar2 + 1;
        iVar15 = *piVar9;
        piVar9 = piVar9 + 1;
        iVar19 = (int)*(undefined8 *)
                       ((ulong)puVar1[1] * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38);
        piVar2 = (int *)((long)pvVar14 + (long)iVar19 * 4);
        *(int *)((long)pvVar17 + (long)(*piVar2 + iVar19 * 2) * 4) = iVar15;
        *piVar2 = *piVar2 + 1;
      } while (piVar9 != local_88 + (ulong)(iVar18 - 1) + 1);
      lVar8 = *(long *)(this + 0x20);
      iVar15 = *local_88;
      iVar19 = 0;
      do {
        puVar1 = (uint *)(*(long *)(lVar8 + 0x20) + (long)iVar15 * 0x24);
        if (param_3 == puVar1[2]) {
          local_48[0] = *puVar1;
        }
        else {
          local_48[0] = puVar1[1];
        }
        hkArrayBase<unsigned_int>::_pushBack
                  (param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48);
        lVar8 = *(long *)(this + 0x20);
        piVar9 = (int *)((long)pvVar17 +
                        (long)((int)*(undefined8 *)
                                     ((ulong)local_48[0] * 0x40 + *(long *)(lVar8 + 0x10) + 0x38) *
                              2) * 4);
        iVar4 = *piVar9;
        if (iVar4 == iVar15) {
          iVar15 = piVar9[1];
        }
        else {
          iVar15 = iVar4;
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 != iVar18);
    }
  }
  phVar16 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar15 = *(int *)(phVar16 + 0x10);
  if (((iVar15 < (int)uVar12) || (*(long *)(phVar16 + 0x18) != (long)(int)uVar12 + (long)pvVar14))
     || (pvVar14 == *(void **)(phVar16 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar16,pvVar14,uVar12);
    phVar16 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar15 = *(int *)(phVar16 + 0x10);
  }
  else {
    *(void **)(phVar16 + 0x18) = pvVar14;
  }
  if (((iVar15 < (int)uVar11) || (*(long *)(phVar16 + 0x18) != (long)(int)uVar11 + (long)pvVar17))
     || (pvVar17 == *(void **)(phVar16 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar16,pvVar17,uVar11);
    phVar16 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar15 = *(int *)(phVar16 + 0x10);
  }
  else {
    *(void **)(phVar16 + 0x18) = pvVar17;
  }
  if (((iVar15 < (int)uVar10) || (*(long *)(phVar16 + 0x18) != (long)local_88 + (long)(int)uVar10))
     || (local_88 == *(int **)(phVar16 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar16,local_88,uVar10);
  }
  else {
    *(int **)(phVar16 + 0x18) = local_88;
  }
  return;
}

