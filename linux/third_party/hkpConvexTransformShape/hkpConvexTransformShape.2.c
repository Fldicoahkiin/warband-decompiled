// hkpConvexTransformShape::hkpConvexTransformShape(hkFinishLoadedObjectFlag)  Linux 0x122fcc0

/* hkpConvexTransformShape::hkpConvexTransformShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpConvexTransformShape::hkpConvexTransformShape(hkpConvexTransformShape *this)

{
  hkpConvexShape::hkpConvexShape();
  this[0xc] = (hkpConvexTransformShape)0xb;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  *(undefined ***)this = &PTR__hkpConvexTransformShape_019c3fb0;
  return;
}

