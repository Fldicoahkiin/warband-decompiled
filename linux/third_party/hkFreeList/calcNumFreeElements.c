// hkFreeList::_calcNumFreeElements() const  Linux 0x1122f70

/* hkFreeList::_calcNumFreeElements() const */

long __thiscall hkFreeList::_calcNumFreeElements(hkFreeList *this)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  for (puVar1 = *(undefined8 **)this; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)*puVar1) {
    lVar2 = lVar2 + 1;
  }
  lVar2 = (ulong)(*(long *)(this + 0x48) - *(long *)(this + 0x40)) / *(ulong *)(this + 8) + lVar2;
  for (puVar1 = *(undefined8 **)(this + 0x20); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    lVar2 = lVar2 + puVar1[3];
  }
  return lVar2;
}

