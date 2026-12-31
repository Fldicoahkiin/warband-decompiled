// hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape(hkFinishLoadedObjectFlag)  Linux 0x11dbf30

/* hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape(hkFinishLoadedObjectFlag) */

void __thiscall
hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape
          (hkStorageSkinnedMeshShape *this,undefined4 param_2)

{
  hkSkinnedMeshShape::hkSkinnedMeshShape();
  *(undefined ***)this = &PTR__hkStorageSkinnedMeshShape_019bd470;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x50),param_2);
  return;
}

