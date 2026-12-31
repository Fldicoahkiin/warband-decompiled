// hkpConvexPieceShape::hkpConvexPieceShape(float)  Linux 0x122eff0

/* hkpConvexPieceShape::hkpConvexPieceShape(float) */

void __thiscall hkpConvexPieceShape::hkpConvexPieceShape(hkpConvexPieceShape *this,float param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpConvexPieceShape)0x17;
  this[0xd] = (hkpConvexPieceShape)0x4;
  this[0xe] = (hkpConvexPieceShape)0x0;
  this[0xf] = (hkpConvexPieceShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR__hkpConvexPieceShape_019c3e70;
  *(undefined ***)(this + 0x20) = &PTR__hkpConvexPieceShape_019c3f40;
  return;
}

