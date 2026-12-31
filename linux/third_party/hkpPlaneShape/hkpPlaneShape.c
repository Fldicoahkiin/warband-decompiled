// hkpPlaneShape::hkpPlaneShape(hkFinishLoadedObjectFlag)  Linux 0x12104d0

/* hkpPlaneShape::hkpPlaneShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpPlaneShape::hkpPlaneShape(hkpPlaneShape *this)

{
  hkpShape::hkpShape();
  this[0xc] = (hkpPlaneShape)0x1f;
  *(undefined ***)this = &PTR__hkpPlaneShape_019c1690;
  return;
}

