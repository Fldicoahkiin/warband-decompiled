// _hk1dAngularVelocityMotorBeginJacobian  macOS 0x10075ff50

void FUN_10075ff50(float *param_1,long param_2,float *param_3,float *param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar4 = *param_1;
  fVar8 = param_1[1];
  fVar1 = param_1[2];
  lVar2 = *(long *)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x38);
  fVar5 = -fVar4;
  fVar6 = *(float *)(lVar2 + 0x40) * fVar4;
  *param_3 = fVar6;
  fVar9 = *(float *)(lVar2 + 0x44) * fVar4;
  param_3[1] = fVar9;
  fVar10 = *(float *)(lVar2 + 0x48) * fVar4;
  param_3[2] = fVar10;
  fVar4 = fVar4 * *(float *)(lVar2 + 0x4c);
  param_3[3] = fVar4;
  fVar6 = *(float *)(lVar2 + 0x50) * fVar8 + fVar6;
  *param_3 = fVar6;
  fVar9 = *(float *)(lVar2 + 0x54) * fVar8 + fVar9;
  param_3[1] = fVar9;
  fVar10 = *(float *)(lVar2 + 0x58) * fVar8 + fVar10;
  param_3[2] = fVar10;
  fVar4 = *(float *)(lVar2 + 0x5c) * fVar8 + fVar4;
  param_3[3] = fVar4;
  fVar6 = *(float *)(lVar2 + 0x60) * fVar1 + fVar6;
  *param_3 = fVar6;
  fVar9 = *(float *)(lVar2 + 100) * fVar1 + fVar9;
  param_3[1] = fVar9;
  fVar10 = *(float *)(lVar2 + 0x68) * fVar1 + fVar10;
  param_3[2] = fVar10;
  param_3[3] = *(float *)(lVar2 + 0x6c) * fVar1 + fVar4;
  fVar11 = *(float *)(lVar3 + 0x40) * fVar5;
  param_3[4] = fVar11;
  fVar7 = *(float *)(lVar3 + 0x44) * fVar5;
  param_3[5] = fVar7;
  fVar4 = *(float *)(lVar3 + 0x48) * fVar5;
  param_3[6] = fVar4;
  fVar5 = fVar5 * *(float *)(lVar3 + 0x4c);
  param_3[7] = fVar5;
  fVar11 = fVar11 - *(float *)(lVar3 + 0x50) * fVar8;
  param_3[4] = fVar11;
  fVar7 = fVar7 - *(float *)(lVar3 + 0x54) * fVar8;
  param_3[5] = fVar7;
  fVar4 = fVar4 - *(float *)(lVar3 + 0x58) * fVar8;
  param_3[6] = fVar4;
  fVar5 = fVar5 - fVar8 * *(float *)(lVar3 + 0x5c);
  param_3[7] = fVar5;
  fVar11 = fVar11 - *(float *)(lVar3 + 0x60) * fVar1;
  param_3[4] = fVar11;
  fVar7 = fVar7 - *(float *)(lVar3 + 100) * fVar1;
  param_3[5] = fVar7;
  fVar4 = fVar4 - *(float *)(lVar3 + 0x68) * fVar1;
  param_3[6] = fVar4;
  param_3[7] = fVar5 - fVar1 * *(float *)(lVar3 + 0x6c);
  fVar8 = fVar7 * fVar7 * *(float *)(lVar3 + 0x34) + fVar9 * fVar9 * *(float *)(lVar2 + 0x34) +
          fVar11 * fVar11 * *(float *)(lVar3 + 0x30) + fVar6 * fVar6 * *(float *)(lVar2 + 0x30) +
          fVar4 * fVar4 * *(float *)(lVar3 + 0x38) + fVar10 * fVar10 * *(float *)(lVar2 + 0x38) +
          1.1920929e-07;
  fVar4 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8);
  fVar4 = (2.0 - fVar8 * fVar4) * fVar4;
  fVar4 = (2.0 - fVar8 * fVar4) * fVar4;
  fVar4 = (2.0 - fVar8 * fVar4) * fVar4;
  param_3[3] = fVar4;
  *param_4 = fVar4;
  return;
}

