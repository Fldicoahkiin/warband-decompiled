// hkpShapeContainer::getNumChildShapes() const  Linux 0x12155a0

/* hkpShapeContainer::getNumChildShapes() const */

int __thiscall hkpShapeContainer::getNumChildShapes(hkpShapeContainer *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = (**(code **)(*(long *)this + 0x18))(); iVar1 != -1;
      iVar1 = (**(code **)(*(long *)this + 0x20))(this,iVar1)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

