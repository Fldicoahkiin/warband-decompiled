// hkpConvexListShape::getNumCollisionSpheres() const  Linux 0x122d930

/* hkpConvexListShape::getNumCollisionSpheres() const */

int __thiscall hkpConvexListShape::getNumCollisionSpheres(hkpConvexListShape *this)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  if (*(int *)(this + 0x60) < 1) {
    iVar3 = 0;
  }
  else {
    lVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = (**(code **)(**(long **)(*(long *)(this + 0x58) + lVar2 * 8) + 0x68))();
      iVar3 = iVar3 + iVar1;
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x60));
  }
  return iVar3;
}

