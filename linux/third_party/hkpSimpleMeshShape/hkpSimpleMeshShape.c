// hkpSimpleMeshShape::hkpSimpleMeshShape(float)  Linux 0x1216260

/* hkpSimpleMeshShape::hkpSimpleMeshShape(float) */

void __thiscall hkpSimpleMeshShape::hkpSimpleMeshShape(hkpSimpleMeshShape *this,float param_1)

{
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,0x1b,4);
  this[0x5c] = (hkpSimpleMeshShape)0x6;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__hkpSimpleMeshShape_019c2130;
  *(undefined ***)(this + 0x18) = &PTR__hkpSimpleMeshShape_019c2208;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(float *)(this + 0x58) = param_1;
  return;
}

