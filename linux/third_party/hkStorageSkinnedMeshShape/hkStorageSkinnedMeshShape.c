// hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape()  Linux 0x11dbeb0

/* hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape() */

void __thiscall
hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape(hkStorageSkinnedMeshShape *this)

{
  hkSkinnedMeshShape::hkSkinnedMeshShape((hkSkinnedMeshShape *)this);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkStorageSkinnedMeshShape_019bd470;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x50),(char *)0x0);
  return;
}

