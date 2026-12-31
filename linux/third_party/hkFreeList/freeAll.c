// hkFreeList::freeAll()  Linux 0x11237c0

/* hkFreeList::freeAll() */

void __thiscall hkFreeList::freeAll(hkFreeList *this)

{
  undefined8 uVar1;
  long *plVar2;
  
  *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x60);
  if (*(long **)(this + 0x18) != (long *)0x0) {
    *(undefined8 *)this = 0;
    plVar2 = *(long **)(this + 0x18);
    while ((long *)*plVar2 != (long *)0x0) {
      plVar2 = (long *)*plVar2;
    }
    *plVar2 = *(long *)(this + 0x20);
    uVar1 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}

