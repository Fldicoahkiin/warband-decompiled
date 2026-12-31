// hkpConvexListShape::hkpConvexListShape(hkFinishLoadedObjectFlag)  Linux 0x122e0c0

/* hkpConvexListShape::hkpConvexListShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpConvexListShape::hkpConvexListShape(hkpConvexListShape *this)

{
  hkpConvexShape::hkpConvexShape();
  this[0xc] = (hkpConvexListShape)0x1a;
  *(undefined ***)this = &PTR__hkpConvexListShape_019c3b90;
  *(undefined ***)(this + 0x20) = &PTR__hkpConvexListShape_019c3c70;
  return;
}

