// _hk1dLinearVelocityMotorBeginJacobian  macOS 0x1008303f0

void FUN_1008303f0(float *param_1,float *param_2,long param_3,undefined8 *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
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
  
  lVar1 = *(long *)(param_3 + 0x30);
  lVar2 = *(long *)(param_3 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 2);
  *param_4 = *(undefined8 *)param_1;
  param_4[1] = uVar3;
  fVar8 = *param_2 - *(float *)(lVar1 + 0x70);
  fVar7 = param_2[1] - *(float *)(lVar1 + 0x74);
  fVar12 = param_2[2] - *(float *)(lVar1 + 0x78);
  fVar11 = *param_2 - *(float *)(lVar2 + 0x70);
  fVar13 = param_2[1] - *(float *)(lVar2 + 0x74);
  fVar4 = param_2[2] - *(float *)(lVar2 + 0x78);
  fVar6 = param_1[2];
  fVar5 = *param_1;
  fVar10 = param_1[1];
  fVar9 = fVar7 * fVar6 - fVar12 * fVar10;
  fVar12 = fVar12 * fVar5 - fVar8 * fVar6;
  fVar8 = fVar8 * fVar10 - fVar7 * fVar5;
  fVar7 = fVar4 * fVar10 - fVar13 * fVar6;
  fVar6 = fVar6 * fVar11 - fVar4 * fVar5;
  fVar13 = fVar13 * fVar5 - fVar11 * fVar10;
  fVar5 = *(float *)(lVar1 + 0x40) * fVar9;
  *(float *)(param_4 + 2) = fVar5;
  fVar10 = *(float *)(lVar1 + 0x44) * fVar9;
  *(float *)((long)param_4 + 0x14) = fVar10;
  fVar4 = *(float *)(lVar1 + 0x48) * fVar9;
  *(float *)(param_4 + 3) = fVar4;
  fVar9 = fVar9 * *(float *)(lVar1 + 0x4c);
  *(float *)((long)param_4 + 0x1c) = fVar9;
  fVar5 = *(float *)(lVar1 + 0x50) * fVar12 + fVar5;
  *(float *)(param_4 + 2) = fVar5;
  fVar10 = *(float *)(lVar1 + 0x54) * fVar12 + fVar10;
  *(float *)((long)param_4 + 0x14) = fVar10;
  fVar4 = *(float *)(lVar1 + 0x58) * fVar12 + fVar4;
  *(float *)(param_4 + 3) = fVar4;
  fVar9 = fVar12 * *(float *)(lVar1 + 0x5c) + fVar9;
  *(float *)((long)param_4 + 0x1c) = fVar9;
  fVar5 = *(float *)(lVar1 + 0x60) * fVar8 + fVar5;
  *(float *)(param_4 + 2) = fVar5;
  fVar10 = *(float *)(lVar1 + 100) * fVar8 + fVar10;
  *(float *)((long)param_4 + 0x14) = fVar10;
  fVar4 = *(float *)(lVar1 + 0x68) * fVar8 + fVar4;
  *(float *)(param_4 + 3) = fVar4;
  *(float *)((long)param_4 + 0x1c) = fVar8 * *(float *)(lVar1 + 0x6c) + fVar9;
  fVar8 = *(float *)(lVar2 + 0x40) * fVar7;
  *(float *)(param_4 + 4) = fVar8;
  fVar9 = *(float *)(lVar2 + 0x44) * fVar7;
  *(float *)((long)param_4 + 0x24) = fVar9;
  fVar11 = *(float *)(lVar2 + 0x48) * fVar7;
  *(float *)(param_4 + 5) = fVar11;
  fVar7 = fVar7 * *(float *)(lVar2 + 0x4c);
  *(float *)((long)param_4 + 0x2c) = fVar7;
  fVar8 = *(float *)(lVar2 + 0x50) * fVar6 + fVar8;
  *(float *)(param_4 + 4) = fVar8;
  fVar9 = *(float *)(lVar2 + 0x54) * fVar6 + fVar9;
  *(float *)((long)param_4 + 0x24) = fVar9;
  fVar11 = *(float *)(lVar2 + 0x58) * fVar6 + fVar11;
  *(float *)(param_4 + 5) = fVar11;
  fVar7 = fVar6 * *(float *)(lVar2 + 0x5c) + fVar7;
  *(float *)((long)param_4 + 0x2c) = fVar7;
  fVar8 = *(float *)(lVar2 + 0x60) * fVar13 + fVar8;
  *(float *)(param_4 + 4) = fVar8;
  fVar9 = *(float *)(lVar2 + 100) * fVar13 + fVar9;
  *(float *)((long)param_4 + 0x24) = fVar9;
  fVar11 = *(float *)(lVar2 + 0x68) * fVar13 + fVar11;
  *(float *)(param_4 + 5) = fVar11;
  *(float *)((long)param_4 + 0x2c) = fVar13 * *(float *)(lVar2 + 0x6c) + fVar7;
  fVar6 = *(float *)(lVar1 + 0x3c) + *(float *)(lVar2 + 0x3c);
  if (fVar6 <= 1.4210855e-14) {
    fVar6 = 1.4210855e-14;
  }
  fVar6 = fVar9 * fVar9 * *(float *)(lVar2 + 0x34) + fVar10 * fVar10 * *(float *)(lVar1 + 0x34) +
          fVar8 * fVar8 * *(float *)(lVar2 + 0x30) + fVar5 * fVar5 * *(float *)(lVar1 + 0x30) +
          fVar11 * fVar11 * *(float *)(lVar2 + 0x38) + fVar4 * fVar4 * *(float *)(lVar1 + 0x38) +
          fVar6;
  *(float *)((long)param_4 + 0x2c) = fVar6;
  fVar5 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6);
  fVar5 = (2.0 - fVar6 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar6 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar6 * fVar5) * fVar5;
  *(float *)((long)param_4 + 0x1c) = fVar5;
  *param_5 = fVar5;
  return;
}

