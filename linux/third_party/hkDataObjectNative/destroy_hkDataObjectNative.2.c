// hkDataObjectNative::~hkDataObjectNative()  Linux 0x135a990

/* hkDataObjectNative::~hkDataObjectNative() */

void __thiscall hkDataObjectNative::~hkDataObjectNative(hkDataObjectNative *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkDataObjectNative_019d81b0;
  if ((this[0x28] != (hkDataObjectNative)0x0) &&
     (plVar2 = *(long **)(this + 0x10), *(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

