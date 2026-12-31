// hkpExtendedMeshShape::getNumChildShapes() const  Linux 0x1235800

/* hkpExtendedMeshShape::getNumChildShapes() const */

void __thiscall hkpExtendedMeshShape::getNumChildShapes(hkpExtendedMeshShape *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x128) < 0) {
    uVar1 = hkpShapeContainer::getNumChildShapes((hkpShapeContainer *)(this + 0x18));
    *(undefined4 *)(this + 0x128) = uVar1;
    return;
  }
  return;
}

