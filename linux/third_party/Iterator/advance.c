// hkFileSystem::Iterator::advance()  Linux 0x10f72c0

/* hkFileSystem::Iterator::advance() */

undefined8 __thiscall hkFileSystem::Iterator::advance(Iterator *this)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  undefined8 uVar4;
  bool bVar5;
  
  while( true ) {
    plVar2 = *(long **)(this + 0x10);
    if (plVar2 != (long *)0x0) {
      cVar3 = (**(code **)(*plVar2 + 0x28))(plVar2,this + 0x18);
      if (cVar3 != '\0') {
        return 1;
      }
      plVar2 = *(long **)(this + 0x10);
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (*(int *)(this + 0x48) == 0) break;
    uVar4 = (**(code **)(**(long **)this + 0x50))
                      (*(long **)this,
                       *(ulong *)(*(long *)(this + 0x40) + -8 + (long)*(int *)(this + 0x48) * 8) &
                       0xfffffffffffffffe,*(undefined8 *)(this + 8));
    plVar2 = *(long **)(this + 0x10);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar5 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar5) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar5);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(undefined8 *)(this + 0x10) = uVar4;
    hkStringPtr::~hkStringPtr
              ((hkStringPtr *)(*(long *)(this + 0x40) + -8 + (long)*(int *)(this + 0x48) * 8));
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
  }
  return 0;
}

