// hkMatrix3d::setMul(hkQuaterniond const&, hkMatrix3d const&)  Linux 0x1393020

/* hkMatrix3d::setMul(hkQuaterniond const&, hkMatrix3d const&) */

void __thiscall hkMatrix3d::setMul(hkMatrix3d *this,hkQuaterniond *param_1,hkMatrix3d *param_2)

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
  double dVar13;
  double dVar14;
  
  dVar8 = *(double *)param_1;
  dVar10 = *(double *)(param_1 + 8);
  dVar1 = *(double *)param_2;
  dVar2 = *(double *)(param_2 + 8);
  dVar3 = *(double *)(param_1 + 0x10);
  dVar4 = *(double *)(param_1 + 0x18);
  dVar5 = *(double *)(param_2 + 0x10);
  dVar6 = *(double *)(param_2 + 0x18);
  dVar7 = dVar4 * dVar4 - (double)0x3fe0000000000000;
  dVar9 = dVar4 * dVar4 - (double)0x3fe0000000000000;
  dVar13 = dVar3 * dVar5 + dVar8 * dVar1 + dVar10 * dVar2;
  dVar14 = dVar3 * dVar5 + dVar8 * dVar1 + dVar10 * dVar2;
  dVar11 = dVar7 * dVar1 + dVar13 * dVar8 + (dVar5 * dVar10 - dVar3 * dVar2) * dVar4;
  dVar12 = dVar9 * dVar2 + dVar14 * dVar10 + (dVar1 * dVar3 - dVar8 * dVar5) * dVar4;
  dVar8 = dVar7 * dVar5 + dVar13 * dVar3 + (dVar2 * dVar8 - dVar10 * dVar1) * dVar4;
  dVar10 = dVar9 * dVar6 + dVar14 * dVar4 + (dVar6 * dVar4 - dVar4 * dVar6) * dVar4;
  *(double *)this = dVar11 + dVar11;
  *(double *)(this + 8) = dVar12 + dVar12;
  *(double *)(this + 0x10) = dVar8 + dVar8;
  *(double *)(this + 0x18) = dVar10 + dVar10;
  dVar8 = *(double *)param_1;
  dVar10 = *(double *)(param_1 + 8);
  dVar1 = *(double *)(param_2 + 0x20);
  dVar2 = *(double *)(param_2 + 0x28);
  dVar3 = *(double *)(param_1 + 0x10);
  dVar4 = *(double *)(param_1 + 0x18);
  dVar5 = *(double *)(param_2 + 0x30);
  dVar6 = *(double *)(param_2 + 0x38);
  dVar7 = dVar4 * dVar4 - (double)0x3fe0000000000000;
  dVar9 = dVar4 * dVar4 - (double)0x3fe0000000000000;
  dVar13 = dVar3 * dVar5 + dVar8 * dVar1 + dVar10 * dVar2;
  dVar14 = dVar3 * dVar5 + dVar8 * dVar1 + dVar10 * dVar2;
  dVar11 = dVar7 * dVar1 + dVar13 * dVar8 + (dVar5 * dVar10 - dVar3 * dVar2) * dVar4;
  dVar12 = dVar9 * dVar2 + dVar14 * dVar10 + (dVar1 * dVar3 - dVar8 * dVar5) * dVar4;
  dVar8 = dVar7 * dVar5 + dVar13 * dVar3 + (dVar2 * dVar8 - dVar10 * dVar1) * dVar4;
  dVar10 = dVar9 * dVar6 + dVar14 * dVar4 + (dVar6 * dVar4 - dVar4 * dVar6) * dVar4;
  *(double *)(this + 0x20) = dVar11 + dVar11;
  *(double *)(this + 0x28) = dVar12 + dVar12;
  *(double *)(this + 0x30) = dVar8 + dVar8;
  *(double *)(this + 0x38) = dVar10 + dVar10;
  dVar8 = *(double *)(param_1 + 0x10);
  dVar10 = *(double *)(param_1 + 0x18);
  dVar1 = *(double *)param_1;
  dVar2 = *(double *)(param_1 + 8);
  dVar3 = *(double *)(param_2 + 0x50);
  dVar4 = *(double *)(param_2 + 0x58);
  dVar7 = dVar10 * dVar10 - (double)0x3fe0000000000000;
  dVar9 = dVar10 * dVar10 - (double)0x3fe0000000000000;
  dVar5 = *(double *)(param_2 + 0x40);
  dVar6 = *(double *)(param_2 + 0x48);
  dVar13 = dVar8 * dVar3 + dVar1 * dVar5 + dVar2 * dVar6;
  dVar14 = dVar8 * dVar3 + dVar1 * dVar5 + dVar2 * dVar6;
  dVar11 = dVar7 * dVar5 + dVar13 * dVar1 + (dVar3 * dVar2 - dVar8 * dVar6) * dVar10;
  dVar12 = dVar9 * dVar6 + dVar14 * dVar2 + (dVar5 * dVar8 - dVar1 * dVar3) * dVar10;
  dVar8 = dVar7 * dVar3 + dVar13 * dVar8 + (dVar6 * dVar1 - dVar2 * dVar5) * dVar10;
  dVar10 = dVar9 * dVar4 + dVar14 * dVar10 + (dVar4 * dVar10 - dVar10 * dVar4) * dVar10;
  *(double *)(this + 0x40) = dVar11 + dVar11;
  *(double *)(this + 0x48) = dVar12 + dVar12;
  *(double *)(this + 0x50) = dVar8 + dVar8;
  *(double *)(this + 0x58) = dVar10 + dVar10;
  return;
}

