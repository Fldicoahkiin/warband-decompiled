// hkpSingleShapeContainer::~hkpSingleShapeContainer()  Linux 0x1215720

/* hkpSingleShapeContainer::~hkpSingleShapeContainer() */

void __thiscall hkpSingleShapeContainer::~hkpSingleShapeContainer(hkpSingleShapeContainer *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpSingleShapeContainer_019c1eb0;
  plVar2 = *(long **)(this + 8);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      *(undefined ***)this = &PTR__hkpShapeContainer_019c1e50;
      return;
    }
  }
  *(undefined ***)this = &PTR__hkpShapeContainer_019c1e50;
  return;
}

