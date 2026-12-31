// hkFreeList::_calcTotalNumElements() const  Linux 0x1123090

/* hkFreeList::_calcTotalNumElements() const */

long __thiscall hkFreeList::_calcTotalNumElements(hkFreeList *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = _calcTotalNumElements(*(Block **)(this + 0x18));
  lVar2 = _calcTotalNumElements(*(Block **)(this + 0x20));
  return lVar2 + lVar1;
}

