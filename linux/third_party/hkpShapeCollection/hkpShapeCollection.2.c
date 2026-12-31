// hkpShapeCollection::hkpShapeCollection(hkFinishLoadedObjectFlag)  Linux 0x1214190

/* hkpShapeCollection::hkpShapeCollection(hkFinishLoadedObjectFlag) */

void __thiscall hkpShapeCollection::hkpShapeCollection(hkpShapeCollection *this,int param_2)

{
  hkpShape::hkpShape();
  *(undefined ***)this = &PTR__hkpShapeCollection_019c1c50;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeCollection_019c1d10;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

