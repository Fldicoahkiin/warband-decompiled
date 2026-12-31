// hkpConvexPieceShape::getNextKey(unsigned int) const  Linux 0x122eda0

/* hkpConvexPieceShape::getNextKey(unsigned int) const */

int __thiscall hkpConvexPieceShape::getNextKey(hkpConvexPieceShape *this,uint param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 1;
  if (*(int *)(this + 0x48) <= iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}

