// hkFreeList::_moveTopToFree()  Linux 0x1122f30

/* hkFreeList::_moveTopToFree() */

void __thiscall hkFreeList::_moveTopToFree(hkFreeList *this)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  
  puVar2 = *(ulong **)this;
  puVar1 = *(ulong **)(this + 0x40);
  puVar3 = puVar2;
  if (*(ulong **)(this + 0x40) < *(ulong *)(this + 0x48)) {
    while( true ) {
      puVar2 = puVar1;
      *puVar2 = (ulong)puVar3;
      if (*(ulong **)(this + 0x48) <= (ulong *)((long)puVar2 + *(long *)(this + 8))) break;
      puVar1 = (ulong *)((long)puVar2 + *(long *)(this + 8));
      puVar3 = puVar2;
    }
  }
  *(ulong **)this = puVar2;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}

