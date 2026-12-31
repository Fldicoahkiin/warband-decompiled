// hkcdConvexCellsTree3D::collectLeafCells(hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator>&) const  Linux 0x11572a0

/* hkcdConvexCellsTree3D::collectLeafCells(hkArray<hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectLeafCells(hkcdConvexCellsTree3D *this,hkArray *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(long *)(this + 0x18) + 0x20);
  if (iVar4 != -1) {
    lVar3 = *(long *)(*(long *)(this + 0x18) + 0x10);
    do {
      while( true ) {
        lVar1 = lVar3 + (long)iVar4 * 0x48;
        if ((*(byte *)(lVar1 + 0x40) & 4) == 0) break;
        uVar2 = *(uint *)(param_1 + 8);
        if (uVar2 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
          uVar2 = *(uint *)(param_1 + 8);
        }
        *(int *)(*(long *)param_1 + (long)(int)uVar2 * 4) = iVar4;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        lVar3 = *(long *)(*(long *)(this + 0x18) + 0x10);
        iVar4 = *(int *)(lVar3 + (long)iVar4 * 0x48 + 0x3c);
        if (iVar4 == -1) {
          return;
        }
      }
      iVar4 = *(int *)(lVar1 + 0x3c);
    } while (iVar4 != -1);
  }
  return;
}

