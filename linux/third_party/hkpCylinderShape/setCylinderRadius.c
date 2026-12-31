// hkpCylinderShape::setCylinderRadius(float)  Linux 0x12330c0

/* hkpCylinderShape::setCylinderRadius(float) */

void __thiscall hkpCylinderShape::setCylinderRadius(hkpCylinderShape *this,float param_1)

{
  *(float *)(this + 0x1c) = param_1;
  *(float *)(this + 0x3c) = param_1 + *(float *)(this + 0x18);
  *(float *)(this + 0x4c) = param_1 + *(float *)(this + 0x18);
  return;
}

