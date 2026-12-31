// hkMatrix3d::addMul(hkSimdDouble64 const&, hkMatrix3d const&)  Linux 0x1393710

/* hkMatrix3d::addMul(hkSimdDouble64 const&, hkMatrix3d const&) */

void __thiscall hkMatrix3d::addMul(hkMatrix3d *this,hkSimdDouble64 *param_1,hkMatrix3d *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 8);
  *(double *)this = *(double *)param_1 * *(double *)param_2 + *(double *)this;
  *(double *)(this + 8) = dVar1 * dVar2 + *(double *)(this + 8);
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 0x18);
  *(double *)(this + 0x10) =
       *(double *)param_1 * *(double *)(param_2 + 0x10) + *(double *)(this + 0x10);
  *(double *)(this + 0x18) = dVar1 * dVar2 + *(double *)(this + 0x18);
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 0x28);
  *(double *)(this + 0x20) =
       *(double *)param_1 * *(double *)(param_2 + 0x20) + *(double *)(this + 0x20);
  *(double *)(this + 0x28) = dVar1 * dVar2 + *(double *)(this + 0x28);
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 0x38);
  *(double *)(this + 0x30) =
       *(double *)param_1 * *(double *)(param_2 + 0x30) + *(double *)(this + 0x30);
  *(double *)(this + 0x38) = dVar1 * dVar2 + *(double *)(this + 0x38);
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 0x48);
  *(double *)(this + 0x40) =
       *(double *)param_1 * *(double *)(param_2 + 0x40) + *(double *)(this + 0x40);
  *(double *)(this + 0x48) = dVar1 * dVar2 + *(double *)(this + 0x48);
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 0x58);
  *(double *)(this + 0x50) =
       *(double *)param_1 * *(double *)(param_2 + 0x50) + *(double *)(this + 0x50);
  *(double *)(this + 0x58) = dVar1 * dVar2 + *(double *)(this + 0x58);
  return;
}

