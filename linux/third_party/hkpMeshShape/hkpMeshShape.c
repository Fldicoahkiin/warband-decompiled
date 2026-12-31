// hkpMeshShape::hkpMeshShape(float, int)  Linux 0x1236930

/* hkpMeshShape::hkpMeshShape(float, int) */

void __thiscall hkpMeshShape::hkpMeshShape(hkpMeshShape *this,float param_1,int param_2)

{
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,0x1b,5);
  *(int *)(this + 0x40) = param_2;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)this = &PTR__hkpMeshShape_019c4590;
  *(undefined ***)(this + 0x18) = &PTR__hkpMeshShape_019c4678;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x3c);
  *(float *)(this + 0x6c) = param_1;
  this[0x68] = (hkpMeshShape)0x6;
  return;
}

