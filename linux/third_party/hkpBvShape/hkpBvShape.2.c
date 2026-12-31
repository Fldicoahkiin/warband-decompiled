// hkpBvShape::hkpBvShape(hkFinishLoadedObjectFlag)  Linux 0x1229d50

/* hkpBvShape::hkpBvShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpBvShape::hkpBvShape(hkpBvShape *this)

{
  hkpShape::hkpShape();
  this[0xc] = (hkpBvShape)0x1e;
  *(undefined ***)this = &PTR__hkpBvShape_019c35b0;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  return;
}

