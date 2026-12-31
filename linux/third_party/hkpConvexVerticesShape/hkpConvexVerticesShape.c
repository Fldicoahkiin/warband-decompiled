// hkpConvexVerticesShape::hkpConvexVerticesShape(float)  Linux 0x12311f0

/* hkpConvexVerticesShape::hkpConvexVerticesShape(float) */

void __thiscall
hkpConvexVerticesShape::hkpConvexVerticesShape(hkpConvexVerticesShape *this,float param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpConvexVerticesShape)0x5;
  this[0xd] = (hkpConvexVerticesShape)0x4;
  this[0xe] = (hkpConvexVerticesShape)0x0;
  this[0xf] = (hkpConvexVerticesShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR__hkpConvexVerticesShape_019c40f0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  this[0x54] = (hkpConvexVerticesShape)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined8 *)(this + 0x68) = 0;
  return;
}

