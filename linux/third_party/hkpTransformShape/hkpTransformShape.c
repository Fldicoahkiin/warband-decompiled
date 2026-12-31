// hkpTransformShape::hkpTransformShape(hkFinishLoadedObjectFlag)  Linux 0x123ba60

/* hkpTransformShape::hkpTransformShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpTransformShape::hkpTransformShape(hkpTransformShape *this)

{
  hkpShape::hkpShape();
  this[0xc] = (hkpTransformShape)0xe;
  *(undefined ***)this = &PTR__hkpTransformShape_019c4a10;
  *(undefined ***)(this + 0x18) = &PTR__hkpSingleShapeContainer_019c1eb0;
  return;
}

