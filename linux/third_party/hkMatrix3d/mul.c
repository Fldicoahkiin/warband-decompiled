// hkMatrix3d::mul(hkSimdDouble64 const&)  Linux 0x13935d0

/* hkMatrix3d::mul(hkSimdDouble64 const&) */

void __thiscall hkMatrix3d::mul(hkMatrix3d *this,hkSimdDouble64 *param_1)

{
  double dVar1;
  
  dVar1 = *(double *)(param_1 + 8);
  *(double *)this = *(double *)param_1 * *(double *)this;
  *(double *)(this + 8) = dVar1 * *(double *)(this + 8);
  dVar1 = *(double *)(param_1 + 8);
  *(double *)(this + 0x10) = *(double *)param_1 * *(double *)(this + 0x10);
  *(double *)(this + 0x18) = dVar1 * *(double *)(this + 0x18);
  dVar1 = *(double *)(param_1 + 8);
  *(double *)(this + 0x20) = *(double *)param_1 * *(double *)(this + 0x20);
  *(double *)(this + 0x28) = dVar1 * *(double *)(this + 0x28);
  dVar1 = *(double *)(param_1 + 8);
  *(double *)(this + 0x30) = *(double *)param_1 * *(double *)(this + 0x30);
  *(double *)(this + 0x38) = dVar1 * *(double *)(this + 0x38);
  dVar1 = *(double *)(param_1 + 8);
  *(double *)(this + 0x40) = *(double *)param_1 * *(double *)(this + 0x40);
  *(double *)(this + 0x48) = dVar1 * *(double *)(this + 0x48);
  dVar1 = *(double *)(param_1 + 8);
  *(double *)(this + 0x50) = *(double *)param_1 * *(double *)(this + 0x50);
  *(double *)(this + 0x58) = dVar1 * *(double *)(this + 0x58);
  return;
}

