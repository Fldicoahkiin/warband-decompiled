// hkArrayBase<hkcdNewCellsCollection::Cell>::_expandOne(hkMemoryAllocator&)  Linux 0x11633d0

/* hkArrayBase<hkcdNewCellsCollection::Cell>::_expandOne(hkMemoryAllocator&) */

long __thiscall
hkArrayBase<hkcdNewCellsCollection::Cell>::_expandOne
          (hkArrayBase<hkcdNewCellsCollection::Cell> *this,hkMemoryAllocator *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(this + 8);
  if (uVar2 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x48);
    uVar2 = *(uint *)(this + 8);
  }
  lVar1 = *(long *)this + (long)(int)uVar2 * 0x48;
  *(undefined8 *)(lVar1 + 8) = 0;
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(undefined4 *)(lVar1 + 0x14) = 0x80000000;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x24) = 0x80000000;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined4 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x34) = 0x80000000;
  iVar3 = *(int *)(this + 8);
  *(int *)(this + 8) = iVar3 + 1;
  return *(long *)this + (long)iVar3 * 0x48;
}

