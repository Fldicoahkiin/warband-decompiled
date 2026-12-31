// hkpVehicleDefaultAerodynamics::calcAerodynamics(float, hkpVehicleInstance const*, hkpVehicleAerodynamics::AerodynamicsDragOutput&)  macOS 0x100023740

void FUN_100023740(long *param_1,long param_2,float *param_3)

{
  float fVar1;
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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  lVar20 = *(long *)(param_2 + 0x30);
  lVar21 = *(long *)(param_2 + 0x38);
  fVar24 = *(float *)(lVar21 + 0x40);
  fVar1 = *(float *)(lVar21 + 0x44);
  fVar2 = *(float *)(lVar21 + 0x48);
  fVar3 = *(float *)(lVar20 + 0x170);
  fVar4 = *(float *)(lVar20 + 0x174);
  fVar5 = *(float *)(lVar20 + 0x178);
  fVar6 = *(float *)(lVar20 + 0x17c);
  fVar7 = *(float *)(lVar20 + 0x180);
  fVar8 = *(float *)(lVar20 + 0x184);
  fVar9 = *(float *)(lVar20 + 0x188);
  fVar10 = *(float *)(lVar20 + 0x18c);
  fVar11 = *(float *)(lVar20 + 400);
  fVar27 = fVar2 * fVar11 + fVar1 * fVar7 + fVar24 * fVar3;
  fVar12 = *(float *)(lVar20 + 0x194);
  fVar25 = fVar2 * fVar12 + fVar1 * fVar8 + fVar24 * fVar4;
  fVar13 = *(float *)(lVar20 + 0x198);
  fVar26 = fVar2 * fVar13 + fVar1 * fVar9 + fVar24 * fVar5;
  fVar14 = *(float *)(lVar20 + 0x19c);
  fVar15 = *(float *)(lVar21 + 0x30);
  fVar16 = *(float *)(lVar21 + 0x34);
  fVar17 = *(float *)(lVar21 + 0x38);
  fVar23 = *(float *)(lVar20 + 0x230);
  fVar18 = *(float *)(lVar20 + 0x234);
  fVar19 = *(float *)(lVar20 + 0x238);
  fVar22 = (float)(**(code **)(*param_1 + 0x30))();
  fVar23 = (float)(**(code **)(*param_1 + 0x38))
                            (fVar19 * fVar26 + fVar18 * fVar25 + fVar23 * fVar27,param_1);
  *param_3 = (fVar11 * fVar17 + fVar7 * fVar16 + fVar3 * fVar15) * fVar23 + fVar27 * fVar22;
  param_3[1] = (fVar12 * fVar17 + fVar8 * fVar16 + fVar4 * fVar15) * fVar23 + fVar25 * fVar22;
  param_3[2] = (fVar13 * fVar17 + fVar9 * fVar16 + fVar5 * fVar15) * fVar23 + fVar26 * fVar22;
  param_3[3] = (fVar14 * fVar17 + fVar10 * fVar16 + fVar6 * fVar15) * fVar23 +
               (fVar2 * fVar14 + fVar1 * fVar10 + fVar24 * fVar6) * fVar22;
  fVar24 = (float)FUN_1007b9270(lVar20 + 0x150);
  *param_3 = *(float *)(param_1 + 4) * fVar24 + *param_3;
  param_3[1] = *(float *)((long)param_1 + 0x24) * fVar24 + param_3[1];
  param_3[2] = *(float *)(param_1 + 5) * fVar24 + param_3[2];
  param_3[3] = fVar24 * *(float *)((long)param_1 + 0x2c) + param_3[3];
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[4] = 0.0;
  param_3[5] = 0.0;
  return;
}

