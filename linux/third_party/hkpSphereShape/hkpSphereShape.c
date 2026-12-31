// hkpSphereShape::hkpSphereShape(float)  Linux 0x1219390

/* hkpSphereShape::hkpSphereShape(float) */

void __thiscall hkpSphereShape::hkpSphereShape(hkpSphereShape *this,float param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpSphereShape)0x0;
  this[0xd] = (hkpSphereShape)0x4;
  this[0xe] = (hkpSphereShape)0x0;
  this[0xf] = (hkpSphereShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR__hkpSphereShape_019c2590;
  return;
}

