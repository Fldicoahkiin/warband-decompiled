// hkpConvexListShape::getNextKey(unsigned int) const  Linux 0x122da30

/* hkpConvexListShape::getNextKey(unsigned int) const */

int __thiscall hkpConvexListShape::getNextKey(hkpConvexListShape *this,uint param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 1;
  if (*(int *)(this + 0x60) <= iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}

