// hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkFinishLoadedObjectFlag)  Linux 0x121d260

/* hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
          (hkpStorageExtendedMeshShape *this,int param_2)

{
  hkpExtendedMeshShape::hkpExtendedMeshShape();
  *(undefined ***)this = &PTR__hkpStorageExtendedMeshShape_019c2970;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageExtendedMeshShape_019c2a68;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

