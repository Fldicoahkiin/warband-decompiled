// hkMatrix3d::setCrossSkewSymmetric(hkVector4d const&)  Linux 0x1393630

/* hkMatrix3d::setCrossSkewSymmetric(hkVector4d const&) */

void __thiscall hkMatrix3d::setCrossSkewSymmetric(hkMatrix3d *this,hkVector4d *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = *(double *)param_1;
  dVar2 = *(double *)(param_1 + 8);
  dVar3 = *(double *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)this = 0;
  *(double *)(this + 8) = dVar3;
  *(double *)(this + 0x10) = 0.0 - dVar2;
  *(undefined8 *)(this + 0x18) = 0;
  *(double *)(this + 0x20) = 0.0 - dVar3;
  *(undefined8 *)(this + 0x28) = 0;
  *(double *)(this + 0x30) = dVar1;
  *(undefined8 *)(this + 0x38) = 0;
  *(double *)(this + 0x40) = dVar2;
  *(double *)(this + 0x48) = 0.0 - dVar1;
  return;
}

