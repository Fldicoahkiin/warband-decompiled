// hkpCompressedMeshShape::hkpCompressedMeshShape(int, float)  Linux 0x122abf0

/* hkpCompressedMeshShape::hkpCompressedMeshShape(int, float) */

void __thiscall
hkpCompressedMeshShape::hkpCompressedMeshShape
          (hkpCompressedMeshShape *this,int param_1,float param_2)

{
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,0xf,6);
  *(int *)(this + 0x28) = param_1 + 1;
  *(int *)(this + 0x24) = param_1;
  *(float *)(this + 0x34) = param_2;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)(this + 0x18) = &PTR__hkpCompressedMeshShape_019c39f0;
  *(undefined ***)this = &PTR__hkpCompressedMeshShape_019c3910;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(int *)(this + 0x2c) = (1 << ((byte)(param_1 + 1) & 0x1f)) + -1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(int *)(this + 0x30) = (1 << ((byte)param_1 & 0x1f)) + -1;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0x80000000;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0x80000000;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined2 *)(this + 0x102) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0x80000000;
  this[0x38] = (hkpCompressedMeshShape)0x6;
  *(undefined2 *)(this + 0x100) = 4;
  return;
}

