// hkMatrix3d::setMulInverseMul(hkRotationd const&, hkMatrix3d const&)  Linux 0x13932f0

/* hkMatrix3d::setMulInverseMul(hkRotationd const&, hkMatrix3d const&) */

void __thiscall
hkMatrix3d::setMulInverseMul(hkMatrix3d *this,hkRotationd *param_1,hkMatrix3d *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar2 = *(double *)param_2;
  dVar3 = *(double *)(param_2 + 8);
  dVar4 = *(double *)param_1;
  dVar5 = *(double *)(param_1 + 8);
  dVar6 = *(double *)(param_1 + 0x20);
  dVar7 = *(double *)(param_1 + 0x28);
  dVar8 = *(double *)(param_1 + 0x40);
  dVar9 = *(double *)(param_1 + 0x48);
  dVar10 = *(double *)(param_1 + 0x50);
  dVar11 = *(double *)(param_1 + 0x10);
  dVar12 = *(double *)(param_2 + 0x10);
  dVar1 = *(double *)(param_1 + 0x30);
  *(double *)this = dVar2 * dVar4 + dVar3 * dVar5 + dVar12 * dVar11;
  *(double *)(this + 8) = dVar2 * dVar6 + dVar3 * dVar7 + dVar12 * dVar1;
  *(double *)(this + 0x10) = dVar2 * dVar8 + dVar3 * dVar9 + dVar12 * dVar10;
  *(double *)(this + 0x18) = dVar2 * 0.0 + dVar3 * 0.0 + dVar12 * 0.0;
  dVar2 = *(double *)(param_2 + 0x20);
  dVar3 = *(double *)(param_2 + 0x28);
  dVar12 = *(double *)(param_2 + 0x30);
  *(double *)(this + 0x20) = dVar2 * dVar4 + dVar3 * dVar5 + dVar12 * dVar11;
  *(double *)(this + 0x28) = dVar2 * dVar6 + dVar3 * dVar7 + dVar12 * dVar1;
  *(double *)(this + 0x30) = dVar2 * dVar8 + dVar3 * dVar9 + dVar12 * dVar10;
  *(double *)(this + 0x38) = dVar2 * 0.0 + dVar3 * 0.0 + dVar12 * 0.0;
  dVar2 = *(double *)(param_2 + 0x40);
  dVar3 = *(double *)(param_2 + 0x48);
  dVar12 = *(double *)(param_2 + 0x50);
  *(double *)(this + 0x40) = dVar4 * dVar2 + dVar5 * dVar3 + dVar11 * dVar12;
  *(double *)(this + 0x48) = dVar6 * dVar2 + dVar7 * dVar3 + dVar1 * dVar12;
  *(double *)(this + 0x50) = dVar8 * dVar2 + dVar3 * dVar9 + dVar12 * dVar10;
  *(double *)(this + 0x58) = dVar2 * 0.0 + dVar3 * 0.0 + dVar12 * 0.0;
  return;
}

