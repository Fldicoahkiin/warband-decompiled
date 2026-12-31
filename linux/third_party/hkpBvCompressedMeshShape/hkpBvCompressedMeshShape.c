// hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkFinishLoadedObjectFlag)  Linux 0x12a4190

/* hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkpBvCompressedMeshShape *this,int param_2)

{
  hkpBvTreeShape::hkpBvTreeShape();
  *(undefined ***)this = &PTR__hkpBvCompressedMeshShape_019cded0;
  *(undefined ***)(this + 0x20) = &PTR__hkpBvCompressedMeshShape_019cdfb8;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

