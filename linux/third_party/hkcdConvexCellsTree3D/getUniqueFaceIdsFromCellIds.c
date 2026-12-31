// hkcdConvexCellsTree3D::getUniqueFaceIdsFromCellIds(hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<unsigned int, hkContainerHeapAllocator>&)  Linux 0x1158e40

/* hkcdConvexCellsTree3D::getUniqueFaceIdsFromCellIds(hkArray<hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<unsigned
   int, hkContainerHeapAllocator>&) */

void __thiscall
hkcdConvexCellsTree3D::getUniqueFaceIdsFromCellIds
          (hkcdConvexCellsTree3D *this,hkArray *param_1,hkArray *param_2)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int local_54;
  uint local_48 [6];
  
  local_54 = *(int *)(param_1 + 8) + -1;
  if (local_54 < 0) {
LAB_01158f8d:
    uVar5 = *(int *)(param_2 + 8) - 1;
    if (-1 < (int)uVar5) {
      lVar7 = (long)(int)uVar5 * 4;
      do {
        puVar8 = (uint *)(*(long *)param_2 + lVar7);
        lVar7 = lVar7 + -4;
        puVar1 = (ushort *)((ulong)*puVar8 * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30) + 0x1a)
        ;
        *puVar1 = *puVar1 & 0xffef;
      } while (lVar7 != ((long)(int)uVar5 - (ulong)uVar5) * 4 + -4);
    }
    return;
  }
  lVar7 = *(long *)(this + 0x18);
  lVar11 = (long)local_54;
  lVar10 = *(long *)param_1;
  iVar9 = 0;
  piVar6 = (int *)(lVar10 + lVar11 * 4);
  iVar4 = local_54;
  do {
    iVar3 = *piVar6;
    iVar4 = iVar4 + -1;
    piVar6 = piVar6 + -1;
    iVar9 = iVar9 + *(int *)(*(long *)(lVar7 + 0x10) + 0x10 + (long)iVar3 * 0x48);
  } while (iVar4 != -1);
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar9) {
    iVar4 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar9) {
      iVar4 = iVar9;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar4,4);
    local_54 = *(int *)(param_1 + 8) + -1;
    if (local_54 < 0) goto LAB_01158f8d;
    lVar11 = (long)local_54;
    lVar7 = *(long *)(this + 0x18);
    lVar10 = *(long *)param_1;
  }
  lVar11 = lVar11 << 2;
  do {
    lVar7 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar10 + lVar11) * 0x48;
    iVar4 = *(int *)(lVar7 + 0x10);
    puVar8 = *(uint **)(lVar7 + 8);
    if (0 < iVar4) {
      puVar2 = puVar8 + (ulong)(iVar4 - 1) + 1;
      do {
        while( true ) {
          local_48[0] = *puVar8;
          lVar7 = (ulong)local_48[0] * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30);
          if ((*(byte *)(lVar7 + 0x1a) & 0x10) != 0) break;
          puVar8 = puVar8 + 1;
          hkArrayBase<unsigned_int>::_pushBack
                    ((hkArrayBase<unsigned_int> *)param_2,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48);
          puVar1 = (ushort *)(lVar7 + 0x1a);
          *puVar1 = *puVar1 | 0x10;
          if (puVar8 == puVar2) goto LAB_01158f6c;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar2);
    }
LAB_01158f6c:
    local_54 = local_54 + -1;
    lVar11 = lVar11 + -4;
    if (local_54 == -1) goto LAB_01158f8d;
    lVar7 = *(long *)(this + 0x18);
    lVar10 = *(long *)param_1;
  } while( true );
}

