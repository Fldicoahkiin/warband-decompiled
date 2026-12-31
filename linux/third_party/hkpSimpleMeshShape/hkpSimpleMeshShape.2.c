// hkpSimpleMeshShape::hkpSimpleMeshShape(hkFinishLoadedObjectFlag)  Linux 0x1216300

/* hkpSimpleMeshShape::hkpSimpleMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpSimpleMeshShape::hkpSimpleMeshShape(hkpSimpleMeshShape *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpSimpleMeshShape_019c2130;
  *(undefined ***)(this + 0x18) = &PTR__hkpSimpleMeshShape_019c2208;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

