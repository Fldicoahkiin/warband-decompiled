// hkpExtendedMeshShape::hkpExtendedMeshShape(float, int)  Linux 0x1234060

/* hkpExtendedMeshShape::hkpExtendedMeshShape(float, int) */

void __thiscall
hkpExtendedMeshShape::hkpExtendedMeshShape(hkpExtendedMeshShape *this,float param_1,int param_2)

{
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,0xd,1);
  *(int *)(this + 0xe8) = param_2;
  *(undefined2 *)(this + 0x30) = 10;
  *(float *)(this + 300) = param_1;
  this[0x7b] = (hkpExtendedMeshShape)0x0;
  *(undefined ***)(this + 0x18) = &PTR__hkpExtendedMeshShape_019c43a8;
  *(undefined ***)this = &PTR__hkpExtendedMeshShape_019c42b0;
  *(undefined2 *)(this + 0x36) = 0;
  *(undefined2 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0x3f80000000000000;
  *(undefined2 *)(this + 0x32) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xb8) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0x80000000;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0x80000000;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  *(undefined4 *)(this + 0x124) = 0;
  this[0x120] = (hkpExtendedMeshShape)0x6;
  *(undefined8 *)(this + 0xc0) = 0xff7fffeeff7fffee;
  *(undefined8 *)(this + 200) = 0xff7fffeeff7fffee;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  return;
}

