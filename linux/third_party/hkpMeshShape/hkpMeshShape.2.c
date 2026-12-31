// hkpMeshShape::hkpMeshShape(hkFinishLoadedObjectFlag)  Linux 0x1236a10

/* hkpMeshShape::hkpMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpMeshShape::hkpMeshShape(hkpMeshShape *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpMeshShape_019c4590;
  *(undefined ***)(this + 0x18) = &PTR__hkpMeshShape_019c4678;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

