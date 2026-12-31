// hkpBoxShape::hkpBoxShape(hkFinishLoadedObjectFlag)  Linux 0x11ed010

/* hkpBoxShape::hkpBoxShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpBoxShape::hkpBoxShape(hkpBoxShape *this)

{
  hkpConvexShape::hkpConvexShape();
  this[0xc] = (hkpBoxShape)0x3;
  *(undefined ***)this = &PTR__hkpBoxShape_019bd910;
  return;
}

