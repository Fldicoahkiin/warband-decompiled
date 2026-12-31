// hkpExtendedMeshShape::hkpExtendedMeshShape(hkFinishLoadedObjectFlag)  Linux 0x1234aa0

/* hkpExtendedMeshShape::hkpExtendedMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpExtendedMeshShape::hkpExtendedMeshShape(hkpExtendedMeshShape *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpExtendedMeshShape_019c42b0;
  *(undefined ***)(this + 0x18) = &PTR__hkpExtendedMeshShape_019c43a8;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

