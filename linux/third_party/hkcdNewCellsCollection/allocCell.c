// hkcdNewCellsCollection::allocCell()  Linux 0x1163470

/* hkcdNewCellsCollection::allocCell() */

undefined4 __thiscall hkcdNewCellsCollection::allocCell(hkcdNewCellsCollection *this)

{
  Cell *this_00;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(this + 0x30) == 0) {
    iVar4 = *(int *)(this + 0x18);
    hkArrayBase<hkcdNewCellsCollection::Cell>::_expandOne
              ((hkArrayBase<hkcdNewCellsCollection::Cell> *)(this + 0x10),
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  }
  else {
    piVar2 = *(int **)(this + 0x28);
    iVar3 = *(int *)(this + 0x30) + -1;
    iVar4 = *piVar2;
    *(int *)(this + 0x30) = iVar3;
    if (iVar3 != 0) {
      *piVar2 = piVar2[iVar3];
    }
  }
  this_00 = (Cell *)(*(long *)(this + 0x10) + (long)iVar4 * 0x48);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)this_00 = 0;
  uVar1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this_00 + 0x3c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x38) = uVar1;
  Cell::setSizes(this_00,0,0,0);
  *(int *)(this + 0x24) = iVar4;
  if (*(int *)(this + 0x20) == -1) {
    *(int *)(this + 0x20) = iVar4;
  }
  if (*(int *)(this_00 + 0x38) != -1) {
    *(int *)(*(long *)(this + 0x10) + (long)*(int *)(this_00 + 0x38) * 0x48 + 0x3c) = iVar4;
  }
  return *(undefined4 *)(this + 0x24);
}

