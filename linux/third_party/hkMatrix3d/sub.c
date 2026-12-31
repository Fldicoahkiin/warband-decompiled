// hkMatrix3d::sub(hkMatrix3d const&)  Linux 0x1393c90

/* hkMatrix3d::sub(hkMatrix3d const&) */

void __thiscall hkMatrix3d::sub(hkMatrix3d *this,hkMatrix3d *param_1)

{
  double dVar1;
  
  dVar1 = *(double *)(param_1 + 8);
  *(double *)this = *(double *)this - *(double *)param_1;
  *(double *)(this + 8) = *(double *)(this + 8) - dVar1;
  dVar1 = *(double *)(param_1 + 0x18);
  *(double *)(this + 0x10) = *(double *)(this + 0x10) - *(double *)(param_1 + 0x10);
  *(double *)(this + 0x18) = *(double *)(this + 0x18) - dVar1;
  dVar1 = *(double *)(param_1 + 0x28);
  *(double *)(this + 0x20) = *(double *)(this + 0x20) - *(double *)(param_1 + 0x20);
  *(double *)(this + 0x28) = *(double *)(this + 0x28) - dVar1;
  dVar1 = *(double *)(param_1 + 0x38);
  *(double *)(this + 0x30) = *(double *)(this + 0x30) - *(double *)(param_1 + 0x30);
  *(double *)(this + 0x38) = *(double *)(this + 0x38) - dVar1;
  dVar1 = *(double *)(param_1 + 0x48);
  *(double *)(this + 0x40) = *(double *)(this + 0x40) - *(double *)(param_1 + 0x40);
  *(double *)(this + 0x48) = *(double *)(this + 0x48) - dVar1;
  dVar1 = *(double *)(param_1 + 0x58);
  *(double *)(this + 0x50) = *(double *)(this + 0x50) - *(double *)(param_1 + 0x50);
  *(double *)(this + 0x58) = *(double *)(this + 0x58) - dVar1;
  return;
}

