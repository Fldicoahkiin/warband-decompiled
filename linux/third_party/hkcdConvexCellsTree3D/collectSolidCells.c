// hkcdConvexCellsTree3D::collectSolidCells(hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator>&) const  Linux 0x1157350

/* hkcdConvexCellsTree3D::collectSolidCells(hkArray<hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectSolidCells(hkcdConvexCellsTree3D *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(long *)(this + 0x18) + 0x20);
  if (iVar4 != -1) {
    lVar3 = *(long *)(*(long *)(this + 0x18) + 0x10);
    do {
      lVar2 = lVar3 + (long)iVar4 * 0x48;
      if (((*(uint *)(lVar2 + 0x40) & 2) != 0) && ((*(uint *)(lVar2 + 0x40) & 4) != 0)) {
        uVar1 = *(uint *)(param_1 + 8);
        if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
          uVar1 = *(uint *)(param_1 + 8);
        }
        *(int *)(*(long *)param_1 + (long)(int)uVar1 * 4) = iVar4;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        lVar3 = *(long *)(*(long *)(this + 0x18) + 0x10);
        lVar2 = lVar3 + (long)iVar4 * 0x48;
      }
      iVar4 = *(int *)(lVar2 + 0x3c);
    } while (iVar4 != -1);
  }
  return;
}

