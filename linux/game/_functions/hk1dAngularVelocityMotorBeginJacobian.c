// _hk1dAngularVelocityMotorBeginJacobian  Linux 0x129fb10

void hk1dAngularVelocityMotorBeginJacobian
               (float *param_1,long param_2,float *param_3,float *param_4)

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
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  lVar1 = *(long *)(param_2 + 0x38);
  lVar2 = *(long *)(param_2 + 0x30);
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar8 = param_1[2];
  fVar12 = -fVar6;
  fVar15 = -fVar7;
  fVar16 = -fVar8;
  fVar9 = *(float *)(lVar2 + 0x4c);
  fVar10 = *(float *)(lVar2 + 0x5c);
  fVar11 = *(float *)(lVar2 + 0x6c);
  fVar3 = fVar6 * *(float *)(lVar2 + 0x40) + fVar7 * *(float *)(lVar2 + 0x50) +
          fVar8 * *(float *)(lVar2 + 0x60);
  fVar4 = fVar6 * *(float *)(lVar2 + 0x44) + fVar7 * *(float *)(lVar2 + 0x54) +
          fVar8 * *(float *)(lVar2 + 100);
  fVar5 = fVar6 * *(float *)(lVar2 + 0x48) + fVar7 * *(float *)(lVar2 + 0x58) +
          fVar8 * *(float *)(lVar2 + 0x68);
  *param_3 = fVar3;
  param_3[1] = fVar4;
  param_3[2] = fVar5;
  param_3[3] = fVar6 * fVar9 + fVar7 * fVar10 + fVar8 * fVar11;
  fVar6 = *(float *)(lVar1 + 0x5c);
  fVar7 = *(float *)(lVar1 + 0x4c);
  fVar8 = *(float *)(lVar1 + 0x6c);
  fVar9 = fVar12 * *(float *)(lVar1 + 0x40) + fVar15 * *(float *)(lVar1 + 0x50) +
          fVar16 * *(float *)(lVar1 + 0x60);
  fVar10 = fVar12 * *(float *)(lVar1 + 0x44) + fVar15 * *(float *)(lVar1 + 0x54) +
           fVar16 * *(float *)(lVar1 + 100);
  fVar11 = fVar12 * *(float *)(lVar1 + 0x48) + fVar15 * *(float *)(lVar1 + 0x58) +
           fVar16 * *(float *)(lVar1 + 0x68);
  param_3[4] = fVar9;
  param_3[5] = fVar10;
  param_3[6] = fVar11;
  param_3[7] = fVar12 * fVar7 + fVar15 * fVar6 + fVar16 * fVar8;
  fVar6 = fVar3 * fVar3 * *(float *)(lVar2 + 0x30) + fVar9 * fVar9 * *(float *)(lVar1 + 0x30);
  fVar7 = fVar4 * fVar4 * *(float *)(lVar2 + 0x34) + fVar10 * fVar10 * *(float *)(lVar1 + 0x34);
  fVar8 = fVar5 * fVar5 * *(float *)(lVar2 + 0x38) + fVar11 * fVar11 * *(float *)(lVar1 + 0x38);
  auVar13._4_4_ = fVar6;
  auVar13._0_4_ = fVar6;
  auVar13._8_4_ = fVar6;
  auVar13._12_4_ = fVar6;
  fVar9 = fVar8 + fVar7 + fVar6 + (float)0x34000000;
  auVar14._4_4_ = fVar8 + fVar7 + fVar6 + (float)0x34000000;
  auVar14._0_4_ = fVar8 + fVar7 + fVar6 + (float)0x34000000;
  auVar14._8_4_ = fVar8 + fVar7 + fVar6 + (float)0x34000000;
  auVar14._12_4_ = fVar9;
  auVar14 = rcpps(auVar13,auVar14);
  *param_3 = fVar3;
  param_3[1] = fVar4;
  param_3[2] = fVar5;
  param_3[3] = ((float)0x40000000 - fVar9 * auVar14._12_4_) * auVar14._12_4_;
  *param_4 = param_3[3];
  return;
}

