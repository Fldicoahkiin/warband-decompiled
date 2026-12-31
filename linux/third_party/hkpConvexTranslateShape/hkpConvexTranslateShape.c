// hkpConvexTranslateShape::hkpConvexTranslateShape(hkFinishLoadedObjectFlag)  Linux 0x1203fe0

/* hkpConvexTranslateShape::hkpConvexTranslateShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpConvexTranslateShape::hkpConvexTranslateShape(hkpConvexTranslateShape *this)

{
  hkpConvexShape::hkpConvexShape();
  this[0xc] = (hkpConvexTranslateShape)0xa;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  *(undefined ***)this = &PTR__hkpConvexTranslateShape_019bf750;
  return;
}

