// hkpListShape::hkpListShape(hkFinishLoadedObjectFlag)  Linux 0x120aa70

/* hkpListShape::hkpListShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpListShape::hkpListShape(hkpListShape *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpListShape_019c06f0;
  *(undefined ***)(this + 0x18) = &PTR__hkpListShape_019c07d8;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

