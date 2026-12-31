// hkpFastMeshShape::hkpFastMeshShape(hkFinishLoadedObjectFlag)  Linux 0x1235df0

/* hkpFastMeshShape::hkpFastMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpFastMeshShape::hkpFastMeshShape(hkpFastMeshShape *this,int param_2)

{
  hkpMeshShape::hkpMeshShape();
  *(undefined ***)this = &PTR__hkpFastMeshShape_019c4430;
  *(undefined ***)(this + 0x18) = &PTR__hkpFastMeshShape_019c4518;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

