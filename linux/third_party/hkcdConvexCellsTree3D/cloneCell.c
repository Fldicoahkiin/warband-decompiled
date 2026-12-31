// hkcdConvexCellsTree3D::cloneCell(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>)  Linux 0x1158930

/* hkcdConvexCellsTree3D::cloneCell(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>) */

int __thiscall hkcdConvexCellsTree3D::cloneCell(hkcdConvexCellsTree3D *this,int param_2)

{
  Cell *this_00;
  undefined8 *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  hkLifoAllocator *phVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined8 *in_FS_OFFSET;
  
  iVar8 = hkcdNewCellsCollection::allocCell(*(hkcdNewCellsCollection **)(this + 0x18));
  this_00 = (Cell *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (long)iVar8 * 0x48);
  lVar15 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)param_2 * 0x48;
  hkcdNewCellsCollection::Cell::setSizes
            (this_00,*(uint *)(lVar15 + 0x10),*(uint *)(lVar15 + 0x20),*(uint *)(lVar15 + 0x30));
  iVar4 = *(int *)(this_00 + 0x20);
  if (0 < iVar4) {
    lVar11 = 0;
    do {
      *(undefined4 *)(*(long *)(this_00 + 0x18) + lVar11) =
           *(undefined4 *)(*(long *)(lVar15 + 0x18) + lVar11);
      lVar11 = lVar11 + 4;
    } while (lVar11 != (ulong)(iVar4 - 1) * 4 + 4);
  }
  iVar4 = *(int *)(this_00 + 0x30);
  if (0 < iVar4) {
    lVar11 = 0;
    do {
      lVar6 = *(long *)(this + 0x20);
      piVar20 = (int *)(*(long *)(this_00 + 0x28) + lVar11);
      if (*(int *)(lVar6 + 0x58) == 0) {
        *piVar20 = *(int *)(lVar6 + 0x28);
        uVar10 = *(uint *)(lVar6 + 0x28);
        if (uVar10 == (*(uint *)(lVar6 + 0x2c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar6 + 0x20),
                     0x24);
          uVar10 = *(uint *)(lVar6 + 0x28);
        }
        *(uint *)(lVar6 + 0x28) = uVar10 + 1;
      }
      else {
        *piVar20 = **(int **)(lVar6 + 0x50);
        iVar9 = *(int *)(lVar6 + 0x58) + -1;
        *(int *)(lVar6 + 0x58) = iVar9;
        if (iVar9 != 0) {
          **(undefined4 **)(lVar6 + 0x50) = (*(undefined4 **)(lVar6 + 0x50))[iVar9];
        }
      }
      lVar14 = *(long *)(lVar6 + 0x20) + (long)*piVar20 * 0x24;
      *(undefined4 *)(lVar14 + 0x10) = 0xfffffff;
      *(undefined4 *)(lVar14 + 0x14) = 0xffffffff;
      iVar9 = *piVar20;
      *(undefined4 *)(lVar14 + 0x1c) = 0xffffffff;
      *(undefined4 *)(lVar14 + 0x20) = 0xffffffff;
      *(int *)(lVar14 + 0x18) = iVar9;
      puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x20) + (long)*piVar20 * 0x24);
      puVar2 = (uint *)(*(long *)(lVar15 + 0x28) + lVar11);
      lVar11 = lVar11 + 4;
      puVar3 = (undefined8 *)(*(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)*puVar2 * 0x24);
      *puVar1 = *puVar3;
      puVar1[1] = puVar3[1];
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)((long)puVar3 + 0x14);
      *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar3 + 3);
      *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)puVar3 + 0x1c);
      *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar3 + 4);
    } while (lVar11 != (ulong)(iVar4 - 1) * 4 + 4);
  }
  iVar9 = *(int *)(this_00 + 0x10);
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar13 = *(void **)(phVar7 + 0x18);
  uVar10 = iVar9 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)(phVar7 + 0x10) < (int)uVar10) ||
     (uVar12 = (long)(int)uVar10 + (long)pvVar13, *(ulong *)(phVar7 + 0x20) < uVar12)) {
    pvVar13 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar7,uVar10);
  }
  else {
    *(ulong *)(phVar7 + 0x18) = uVar12;
  }
  lVar11 = 0;
  if (0 < iVar9) {
    do {
      lVar6 = *(long *)(this + 0x20);
      uVar5 = *(uint *)(*(long *)(lVar15 + 8) + lVar11 * 4);
      piVar20 = (int *)(*(long *)(this_00 + 8) + lVar11 * 4);
      if (*(int *)(lVar6 + 0x68) == 0) {
        *piVar20 = *(int *)(lVar6 + 0x38);
        uVar18 = *(uint *)(lVar6 + 0x38);
        if (uVar18 == (*(uint *)(lVar6 + 0x3c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar6 + 0x30),
                     0x20);
          uVar18 = *(uint *)(lVar6 + 0x38);
        }
        *(uint *)(lVar6 + 0x38) = uVar18 + 1;
      }
      else {
        *piVar20 = **(int **)(lVar6 + 0x60);
        iVar16 = *(int *)(lVar6 + 0x68) + -1;
        *(int *)(lVar6 + 0x68) = iVar16;
        if (iVar16 != 0) {
          **(undefined4 **)(lVar6 + 0x60) = (*(undefined4 **)(lVar6 + 0x60))[iVar16];
        }
      }
      lVar14 = (ulong)uVar5 * 0x20;
      *(undefined2 *)((long)*piVar20 * 0x20 + *(long *)(lVar6 + 0x30) + 0x1a) = 0;
      puVar17 = (undefined4 *)((long)*piVar20 * 0x20 + *(long *)(lVar6 + 0x30));
      puVar19 = (undefined4 *)(*(long *)(*(long *)(this + 0x20) + 0x30) + lVar14);
      *puVar17 = *puVar19;
      puVar17[1] = puVar19[1];
      puVar17[2] = puVar19[2];
      *(undefined8 *)(puVar17 + 4) = *(undefined8 *)(puVar19 + 4);
      *(undefined2 *)(puVar17 + 6) = *(undefined2 *)(puVar19 + 6);
      *(undefined2 *)((long)puVar17 + 0x1a) = *(undefined2 *)((long)puVar19 + 0x1a);
      *(undefined4 *)((long)pvVar13 + lVar11 * 4) =
           *(undefined4 *)(*(long *)(this_00 + 8) + lVar11 * 4);
      iVar16 = -1;
      if (param_2 == puVar17[1]) {
        iVar16 = iVar8;
      }
      puVar17[1] = iVar16;
      iVar16 = -1;
      if (param_2 == puVar17[2]) {
        iVar16 = iVar8;
      }
      puVar17[2] = iVar16;
      *(short *)(*(long *)(*(long *)(this + 0x20) + 0x30) + 0x18 + lVar14) = (short)lVar11;
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < iVar9);
  }
  if (0 < iVar4) {
    lVar15 = 0;
    do {
      puVar2 = (uint *)(*(long *)(this_00 + 0x28) + lVar15);
      lVar15 = lVar15 + 4;
      lVar11 = *(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)*puVar2 * 0x24;
      *(undefined4 *)(lVar11 + 8) =
           *(undefined4 *)
            ((long)pvVar13 +
            (ulong)*(ushort *)
                    ((ulong)*(uint *)(lVar11 + 8) * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30)
                    + 0x18) * 4);
      *(undefined4 *)(lVar11 + 0xc) =
           *(undefined4 *)
            ((long)pvVar13 +
            (ulong)*(ushort *)
                    ((ulong)*(uint *)(lVar11 + 0xc) * 0x20 +
                     *(long *)(*(long *)(this + 0x20) + 0x30) + 0x18) * 4);
    } while (lVar15 != (ulong)(iVar4 - 1) * 4 + 4);
  }
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar7 + 0x10) < (int)uVar10) ||
      (*(long *)(phVar7 + 0x18) != (long)(int)uVar10 + (long)pvVar13)) ||
     (pvVar13 == *(void **)(phVar7 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar7,pvVar13,uVar10);
  }
  else {
    *(void **)(phVar7 + 0x18) = pvVar13;
  }
  return iVar8;
}

