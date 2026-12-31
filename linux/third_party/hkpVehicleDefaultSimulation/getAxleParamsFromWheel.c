// hkpVehicleDefaultSimulation::getAxleParamsFromWheel(hkpVehicleInstance const&, int, float, float, float, hkpVehicleFrictionSolverAxleParams&)  Linux 0x1337240

/* hkpVehicleDefaultSimulation::getAxleParamsFromWheel(hkpVehicleInstance const&, int, float, float,
   float, hkpVehicleFrictionSolverAxleParams&) */

void __thiscall
hkpVehicleDefaultSimulation::getAxleParamsFromWheel
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,int param_2,float param_3,
          float param_4,float param_5,hkpVehicleFrictionSolverAxleParams *param_6)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  hkpVehicleFrictionSolverAxleParams hVar9;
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
  float fVar20;
  float fVar21;
  float fVar23;
  undefined1 auVar22 [16];
  float fVar24;
  
  lVar7 = (long)param_2;
  lVar8 = lVar7 * 0x28;
  pfVar6 = (float *)(lVar7 * 0xe0 + *(long *)(param_1 + 0x98));
  auVar22 = *(undefined1 (*) [16])(pfVar6 + 0x28);
  fVar16 = auVar22._0_4_;
  fVar19 = auVar22._4_4_;
  fVar23 = auVar22._8_4_;
  fVar24 = auVar22._12_4_;
  fVar2 = pfVar6[4];
  fVar3 = pfVar6[5];
  fVar4 = pfVar6[6];
  fVar5 = pfVar6[7];
  auVar22._0_8_ = auVar22._4_8_;
  auVar22._8_4_ = fVar16;
  auVar22._12_4_ = fVar24;
  fVar10 = fVar2 * fVar19 - fVar16 * fVar3;
  fVar11 = fVar3 * fVar23 - fVar19 * fVar4;
  fVar12 = fVar4 * fVar16 - fVar23 * fVar2;
  fVar13 = fVar5 * fVar24 - fVar24 * fVar5;
  fVar14 = fVar11 * fVar11;
  fVar17 = fVar12 * fVar12;
  fVar20 = fVar10 * fVar10;
  fVar15 = fVar20 + fVar17 + fVar14;
  fVar18 = fVar20 + fVar17 + fVar14;
  fVar21 = fVar20 + fVar17 + fVar14;
  fVar20 = fVar20 + fVar17 + fVar14;
  if (fVar15 < (float)0x34000000) {
    auVar22._0_4_ = fVar19 * pfVar6[0x20];
    auVar22._4_4_ = fVar23 * pfVar6[0x21];
    auVar22._8_4_ = fVar16 * pfVar6[0x22];
    auVar22._12_4_ = fVar24 * pfVar6[0x23];
    fVar10 = pfVar6[0x21] * fVar16 - auVar22._0_4_;
    fVar11 = pfVar6[0x22] * fVar19 - auVar22._4_4_;
    fVar12 = pfVar6[0x20] * fVar23 - auVar22._8_4_;
    fVar13 = pfVar6[0x23] * fVar24 - auVar22._12_4_;
    fVar16 = fVar11 * fVar11;
    fVar19 = fVar12 * fVar12;
    fVar20 = fVar10 * fVar10;
    fVar15 = fVar20 + fVar19 + fVar16;
    fVar18 = fVar20 + fVar19 + fVar16;
    fVar21 = fVar20 + fVar19 + fVar16;
    fVar20 = fVar20 + fVar19 + fVar16;
  }
  auVar1._4_4_ = fVar18;
  auVar1._0_4_ = fVar15;
  auVar1._8_4_ = fVar21;
  auVar1._12_4_ = fVar20;
  auVar22 = rsqrtps(auVar22,auVar1);
  fVar16 = auVar22._0_4_;
  fVar19 = auVar22._4_4_;
  fVar23 = auVar22._8_4_;
  fVar24 = auVar22._12_4_;
  fVar11 = (float)(~-(uint)(fVar15 <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar16 * fVar16)
                        )) * fVar11;
  fVar12 = (float)(~-(uint)(fVar18 <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar19 * fVar19)
                        )) * fVar12;
  fVar10 = (float)(~-(uint)(fVar21 <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar23 * fVar23)
                        )) * fVar10;
  fVar13 = (float)(~-(uint)(fVar20 <= 0.0) &
                  (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar24 * fVar24)
                        )) * fVar13;
  fVar14 = 1.0 / (float)(int)*(char *)(*(long *)(*(long *)(param_1 + 0x38) + 0xa0) +
                                      (long)*(char *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) +
                                                      0x24 + lVar8));
  fVar15 = pfVar6[8] * fVar14;
  fVar16 = *pfVar6;
  fVar19 = pfVar6[1];
  fVar23 = pfVar6[2];
  fVar24 = pfVar6[3];
  *(float *)(param_6 + 0x10) = (fVar12 * fVar4 - fVar10 * fVar3) + *(float *)(param_6 + 0x10);
  *(float *)(param_6 + 0x14) = (fVar10 * fVar2 - fVar11 * fVar4) + *(float *)(param_6 + 0x14);
  *(float *)(param_6 + 0x18) = (fVar11 * fVar3 - fVar12 * fVar2) + *(float *)(param_6 + 0x18);
  *(float *)(param_6 + 0x1c) = (fVar13 * fVar5 - fVar13 * fVar5) + *(float *)(param_6 + 0x1c);
  *(float *)(param_6 + 0x20) = fVar11 + *(float *)(param_6 + 0x20);
  *(float *)(param_6 + 0x24) = fVar12 + *(float *)(param_6 + 0x24);
  *(float *)(param_6 + 0x28) = fVar10 + *(float *)(param_6 + 0x28);
  *(float *)(param_6 + 0x2c) = fVar13 + *(float *)(param_6 + 0x2c);
  *(float *)param_6 = fVar14 * fVar16 + *(float *)param_6;
  *(float *)(param_6 + 4) = fVar14 * fVar19 + *(float *)(param_6 + 4);
  *(float *)(param_6 + 8) = fVar14 * fVar23 + *(float *)(param_6 + 8);
  *(float *)(param_6 + 0xc) = fVar14 * fVar24 + *(float *)(param_6 + 0xc);
  *(float *)(param_6 + 0x40) =
       *(float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + 0xc + lVar8) * fVar15 +
       *(float *)(param_6 + 0x40);
  *(float *)(param_6 + 0x44) =
       *(float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + 0x10 + lVar8) * fVar15 +
       *(float *)(param_6 + 0x44);
  fVar16 = *(float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + 0x14 + lVar8);
  *(float *)(param_6 + 0x4c) = param_4 + *(float *)(param_6 + 0x4c);
  hVar9 = (hkpVehicleFrictionSolverAxleParams)0x1;
  *(float *)(param_6 + 0x48) = fVar16 * fVar15 + *(float *)(param_6 + 0x48);
  *(float *)(param_6 + 0x50) = param_3 + *(float *)(param_6 + 0x50);
  if (param_6[0x58] == (hkpVehicleFrictionSolverAxleParams)0x0) {
    hVar9 = (hkpVehicleFrictionSolverAxleParams)
            (*(char *)(*(long *)(param_1 + 0xb0) + lVar7) != '\0');
  }
  param_6[0x58] = hVar9;
  *(float *)(param_6 + 0x54) =
       *(float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + 0x18 + lVar8) * fVar14 * param_5 +
       *(float *)(param_6 + 0x54);
  return;
}

