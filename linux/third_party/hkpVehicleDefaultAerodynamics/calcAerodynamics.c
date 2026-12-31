// hkpVehicleDefaultAerodynamics::calcAerodynamics(float, hkpVehicleInstance const*, hkpVehicleAerodynamics::AerodynamicsDragOutput&)  Linux 0x13361d0

/* hkpVehicleDefaultAerodynamics::calcAerodynamics(float, hkpVehicleInstance const*,
   hkpVehicleAerodynamics::AerodynamicsDragOutput&) */

void hkpVehicleDefaultAerodynamics::calcAerodynamics
               (float param_1,hkpVehicleInstance *param_2,AerodynamicsDragOutput *param_3)

{
  long lVar1;
  long lVar2;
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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *in_RDX;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  lVar1 = *(long *)(param_3 + 0x38);
  lVar2 = *(long *)(param_3 + 0x30);
  fVar3 = *(float *)(lVar1 + 0x40);
  fVar4 = *(float *)(lVar1 + 0x44);
  fVar5 = *(float *)(lVar1 + 0x48);
  fVar22 = *(float *)(lVar2 + 0x170);
  fVar6 = *(float *)(lVar2 + 0x174);
  fVar7 = *(float *)(lVar2 + 0x178);
  fVar8 = *(float *)(lVar2 + 0x17c);
  fVar9 = *(float *)(lVar2 + 0x180);
  fVar10 = *(float *)(lVar2 + 0x184);
  fVar11 = *(float *)(lVar2 + 0x188);
  fVar12 = *(float *)(lVar2 + 0x18c);
  fVar13 = *(float *)(lVar2 + 400);
  fVar14 = *(float *)(lVar2 + 0x194);
  fVar15 = *(float *)(lVar2 + 0x198);
  fVar16 = *(float *)(lVar2 + 0x19c);
  fVar23 = fVar3 * fVar22 + fVar4 * fVar9 + fVar5 * fVar13;
  fVar24 = fVar3 * fVar6 + fVar4 * fVar10 + fVar5 * fVar14;
  fVar25 = fVar3 * fVar7 + fVar4 * fVar11 + fVar5 * fVar15;
  fVar17 = *(float *)(lVar1 + 0x30);
  fVar18 = *(float *)(lVar1 + 0x34);
  fVar19 = *(float *)(lVar1 + 0x38);
  fVar20 = *(float *)(lVar2 + 0x238) * fVar25 +
           *(float *)(lVar2 + 0x234) * fVar24 + *(float *)(lVar2 + 0x230) * fVar23;
  fVar21 = (float)(**(code **)(*(long *)param_2 + 0x30))(fVar20);
  fVar20 = (float)(**(code **)(*(long *)param_2 + 0x38))(fVar20,param_2);
  *in_RDX = fVar21 * fVar23 + fVar20 * (fVar17 * fVar22 + fVar18 * fVar9 + fVar19 * fVar13);
  in_RDX[1] = fVar21 * fVar24 + fVar20 * (fVar17 * fVar6 + fVar18 * fVar10 + fVar19 * fVar14);
  in_RDX[2] = fVar21 * fVar25 + fVar20 * (fVar17 * fVar7 + fVar18 * fVar11 + fVar19 * fVar15);
  in_RDX[3] = fVar21 * (fVar3 * fVar8 + fVar4 * fVar12 + fVar5 * fVar16) +
              fVar20 * (fVar17 * fVar8 + fVar18 * fVar12 + fVar19 * fVar16);
  fVar22 = (float)hkpMotion::getMass((hkpMotion *)(lVar2 + 0x150));
  fVar3 = *(float *)(param_2 + 0x24);
  fVar4 = *(float *)(param_2 + 0x28);
  fVar5 = *(float *)(param_2 + 0x2c);
  *in_RDX = fVar22 * *(float *)(param_2 + 0x20) + *in_RDX;
  in_RDX[1] = fVar22 * fVar3 + in_RDX[1];
  in_RDX[2] = fVar22 * fVar4 + in_RDX[2];
  in_RDX[3] = fVar22 * fVar5 + in_RDX[3];
  in_RDX[4] = 0.0;
  in_RDX[5] = 0.0;
  in_RDX[6] = 0.0;
  in_RDX[7] = 0.0;
  return;
}

