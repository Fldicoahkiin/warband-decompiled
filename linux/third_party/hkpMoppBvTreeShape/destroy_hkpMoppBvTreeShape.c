// hkpMoppBvTreeShape::~hkpMoppBvTreeShape()  Linux 0x120c2d0

/* hkpMoppBvTreeShape::~hkpMoppBvTreeShape() */

void __thiscall hkpMoppBvTreeShape::~hkpMoppBvTreeShape(hkpMoppBvTreeShape *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpMoppBvTreeShape_019c0db0;
  *(undefined ***)(this + 0x50) = &PTR__hkpSingleShapeContainer_019c1eb0;
  plVar2 = *(long **)(this + 0x58);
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
    }
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined ***)(this + 0x50) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkMoppBvTreeShapeBase_019c0cd0;
  if (*(short *)((long)plVar2 + 10) != 0) {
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
      *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
      return;
    }
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

