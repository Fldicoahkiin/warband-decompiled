// hkpPhantom::firePhantomShapeSet()  Linux 0x1293360

/* hkpPhantom::firePhantomShapeSet() */

void __thiscall hkpPhantom::firePhantomShapeSet(hkpPhantom *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(int *)(this + 0xe0) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = (long)(int)uVar2 * 8;
    do {
      plVar1 = *(long **)(*(long *)(this + 0xd8) + lVar3);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,this);
      }
      lVar3 = lVar3 + -8;
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  removeNullPhantomListeners(this);
  return;
}

