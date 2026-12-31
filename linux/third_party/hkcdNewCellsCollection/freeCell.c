// hkcdNewCellsCollection::freeCell(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>)  Linux 0x1162c00

/* hkcdNewCellsCollection::freeCell(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>) */

void __thiscall hkcdNewCellsCollection::freeCell(hkcdNewCellsCollection *this,int param_2)

{
  long lVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x30);
  if (uVar2 == (*(uint *)(this + 0x34) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,4)
    ;
    uVar2 = *(uint *)(this + 0x30);
  }
  *(int *)(*(long *)(this + 0x28) + (long)(int)uVar2 * 4) = param_2;
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
  lVar1 = *(long *)(this + 0x10) + (long)param_2 * 0x48;
  if (*(int *)(lVar1 + 0x38) == -1) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(lVar1 + 0x3c);
  }
  else {
    *(undefined4 *)(*(long *)(this + 0x10) + 0x3c + (long)*(int *)(lVar1 + 0x38) * 0x48) =
         *(undefined4 *)(lVar1 + 0x3c);
  }
  if (*(int *)(lVar1 + 0x3c) == -1) {
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(lVar1 + 0x38);
    return;
  }
  *(undefined4 *)(*(long *)(this + 0x10) + (long)*(int *)(lVar1 + 0x3c) * 0x48 + 0x38) =
       *(undefined4 *)(lVar1 + 0x38);
  return;
}

