// hkpConvexPieceMeshShape::~hkpConvexPieceMeshShape()  Linux 0x122e4b0

/* hkpConvexPieceMeshShape::~hkpConvexPieceMeshShape() */

void __thiscall hkpConvexPieceMeshShape::~hkpConvexPieceMeshShape(hkpConvexPieceMeshShape *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpConvexPieceMeshShape_019c3cf0;
  *(undefined ***)(this + 0x18) = &PTR__hkpConvexPieceMeshShape_019c3dd0;
  plVar2 = *(long **)(this + 0x30);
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
    }
  }
  plVar2 = *(long **)(this + 0x28);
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
    }
  }
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

