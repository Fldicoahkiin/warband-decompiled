// hkpConvexPieceShape::getFirstVertex(hkVector4f&) const  Linux 0x122e9c0

/* hkpConvexPieceShape::getFirstVertex(hkVector4f&) const */

void __thiscall hkpConvexPieceShape::getFirstVertex(hkpConvexPieceShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (*(undefined8 **)(this + 0x28))[1];
  *(undefined8 *)param_1 = **(undefined8 **)(this + 0x28);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

