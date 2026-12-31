// hkpConvexPieceMeshShape::getNextKey(unsigned int) const  Linux 0x122e330

/* hkpConvexPieceMeshShape::getNextKey(unsigned int) const */

int __thiscall hkpConvexPieceMeshShape::getNextKey(hkpConvexPieceMeshShape *this,uint param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 1;
  if (*(int *)(*(long *)(this + 0x28) + 0x28) + *(int *)(*(long *)(this + 0x28) + 0x38) <= iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}

