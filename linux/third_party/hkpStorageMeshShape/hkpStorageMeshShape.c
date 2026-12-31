// hkpStorageMeshShape::hkpStorageMeshShape(hkFinishLoadedObjectFlag)  Linux 0x121e600

/* hkpStorageMeshShape::hkpStorageMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall hkpStorageMeshShape::hkpStorageMeshShape(hkpStorageMeshShape *this,int param_2)

{
  hkpMeshShape::hkpMeshShape();
  *(undefined ***)this = &PTR__hkpStorageMeshShape_019c2bb0;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageMeshShape_019c2c98;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

