// hkpCompressedMeshShape::hkpCompressedMeshShape(hkFinishLoadedObjectFlag)  Linux 0x122adb0

/* hkpCompressedMeshShape::hkpCompressedMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkpCompressedMeshShape::hkpCompressedMeshShape(hkpCompressedMeshShape *this,int param_2)

{
  hkpShapeCollection::hkpShapeCollection();
  *(undefined ***)this = &PTR__hkpCompressedMeshShape_019c3910;
  *(undefined ***)(this + 0x18) = &PTR__hkpCompressedMeshShape_019c39f0;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

