// hkpVehicleDefaultSimulation::applyAerodynamicDrag(hkpVehicleInstance const&, hkpVehicleAerodynamics::AerodynamicsDragOutput const&, hkpVehicleFrictionSolverParams&, float)  Linux 0x1337ba0

/* hkpVehicleDefaultSimulation::applyAerodynamicDrag(hkpVehicleInstance const&,
   hkpVehicleAerodynamics::AerodynamicsDragOutput const&, hkpVehicleFrictionSolverParams&, float) */

void __thiscall
hkpVehicleDefaultSimulation::applyAerodynamicDrag
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,
          AerodynamicsDragOutput *param_2,hkpVehicleFrictionSolverParams *param_3,float param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar1 = *(long *)(param_1 + 0x30);
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(lVar1 + 0x22c);
  *(float *)(param_3 + 0xe0) = fVar5 * *(float *)param_2 * param_4 + *(float *)(param_3 + 0xe0);
  *(float *)(param_3 + 0xe4) = fVar5 * fVar2 * param_4 + *(float *)(param_3 + 0xe4);
  *(float *)(param_3 + 0xe8) = fVar5 * fVar3 * param_4 + *(float *)(param_3 + 0xe8);
  *(float *)(param_3 + 0xec) = fVar5 * fVar4 * param_4 + *(float *)(param_3 + 0xec);
  fVar2 = *(float *)(lVar1 + 0x174);
  fVar3 = *(float *)(lVar1 + 0x178);
  fVar4 = *(float *)(lVar1 + 0x17c);
  fVar5 = *(float *)(lVar1 + 0x184);
  fVar6 = *(float *)(lVar1 + 0x188);
  fVar7 = *(float *)(lVar1 + 0x18c);
  fVar11 = param_4 * *(float *)(param_2 + 0x10);
  fVar12 = param_4 * *(float *)(param_2 + 0x14);
  fVar13 = param_4 * *(float *)(param_2 + 0x18);
  fVar8 = *(float *)(lVar1 + 0x194);
  fVar9 = *(float *)(lVar1 + 0x198);
  fVar10 = *(float *)(lVar1 + 0x19c);
  fVar14 = (fVar11 * *(float *)(lVar1 + 0x170) + fVar2 * fVar12 + fVar3 * fVar13) *
           *(float *)(lVar1 + 0x220);
  fVar15 = (fVar11 * *(float *)(lVar1 + 0x180) + fVar5 * fVar12 + fVar6 * fVar13) *
           *(float *)(lVar1 + 0x224);
  fVar11 = (fVar11 * *(float *)(lVar1 + 400) + fVar8 * fVar12 + fVar9 * fVar13) *
           *(float *)(lVar1 + 0x228);
  *(float *)(param_3 + 0xf0) =
       fVar14 * *(float *)(lVar1 + 0x170) + fVar15 * *(float *)(lVar1 + 0x180) +
       fVar11 * *(float *)(lVar1 + 400) + *(float *)(param_3 + 0xf0);
  *(float *)(param_3 + 0xf4) =
       fVar14 * fVar2 + fVar15 * fVar5 + fVar11 * fVar8 + *(float *)(param_3 + 0xf4);
  *(float *)(param_3 + 0xf8) =
       fVar14 * fVar3 + fVar15 * fVar6 + fVar11 * fVar9 + *(float *)(param_3 + 0xf8);
  *(float *)(param_3 + 0xfc) =
       fVar14 * fVar4 + fVar15 * fVar7 + fVar11 * fVar10 + *(float *)(param_3 + 0xfc);
  return;
}

