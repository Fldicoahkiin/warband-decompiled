// hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  macOS 0x1007d2460

void FUN_1007d2460(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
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
  
  pfVar7 = *(float **)(param_3 + 0x14);
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar8 = pfVar7[3];
  fVar9 = pfVar7[7];
  fVar10 = pfVar7[0xb];
  fVar3 = *(float *)(param_1 + 0x38);
  fVar14 = fVar3 * pfVar7[8] + fVar2 * pfVar7[4] + *pfVar7 * fVar1;
  fVar15 = fVar3 * pfVar7[9] + fVar2 * pfVar7[5] + pfVar7[1] * fVar1;
  fVar16 = fVar3 * pfVar7[10] + fVar2 * pfVar7[6] + pfVar7[2] * fVar1;
  pfVar7 = *(float **)(param_5 + 0x14);
  fVar4 = *(float *)(param_1 + 0x40);
  fVar11 = pfVar7[3];
  fVar12 = pfVar7[7];
  fVar13 = pfVar7[0xb];
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar17 = fVar6 * pfVar7[8] + fVar5 * pfVar7[4] + *pfVar7 * fVar4;
  fVar18 = fVar6 * pfVar7[9] + fVar5 * pfVar7[5] + pfVar7[1] * fVar4;
  fVar19 = fVar6 * pfVar7[10] + fVar5 * pfVar7[6] + pfVar7[2] * fVar4;
  *param_3 = *param_3 - fVar14;
  param_3[1] = param_3[1] - fVar15;
  param_3[2] = param_3[2] - fVar16;
  param_3[3] = param_3[3] - (fVar3 * fVar10 + fVar2 * fVar9 + fVar8 * fVar1);
  *param_5 = *param_5 - fVar17;
  param_5[1] = param_5[1] - fVar18;
  param_5[2] = param_5[2] - fVar19;
  param_5[3] = param_5[3] - (fVar6 * fVar13 + fVar5 * fVar12 + fVar11 * fVar4);
  fVar1 = param_6[6];
  fVar2 = param_6[4];
  fVar3 = param_6[5];
  *param_4 = *param_4 - (fVar15 * param_4[6] - fVar16 * param_4[5]);
  param_4[1] = param_4[1] - (fVar16 * param_4[4] - param_4[6] * fVar14);
  param_4[2] = param_4[2] - (fVar14 * param_4[5] - fVar15 * param_4[4]);
  *param_6 = *param_6 - (fVar18 * fVar1 - fVar19 * fVar3);
  param_6[1] = param_6[1] - (fVar19 * fVar2 - fVar1 * fVar17);
  param_6[2] = param_6[2] - (fVar17 * fVar3 - fVar18 * fVar2);
  return;
}

