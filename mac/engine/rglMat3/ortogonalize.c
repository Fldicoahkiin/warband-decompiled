// rglMat3::ortogonalize()  macOS 0x100994f1a

void FUN_100994f1a(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (float)*(undefined8 *)(param_1 + 4);
  fVar2 = (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
  fVar4 = param_1[6];
  fVar5 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar3 = 0.0;
  if (fVar5 <= 0.0) {
    param_1[4] = 0.0;
    param_1[5] = 1.0;
    param_1[6] = 0.0;
    fVar1 = 0.0;
    fVar2 = 1.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
    fVar1 = fVar1 * fVar5;
    fVar2 = fVar2 * fVar5;
    param_1[4] = fVar1;
    param_1[5] = fVar2;
    fVar3 = fVar4 * fVar5;
    param_1[6] = fVar3;
  }
  fVar4 = (float)*(undefined8 *)(param_1 + 9);
  fVar5 = (float)((ulong)*(undefined8 *)(param_1 + 9) >> 0x20);
  fVar7 = fVar4 * fVar1 - param_1[8] * fVar2;
  fVar8 = fVar5 * fVar2 - fVar4 * fVar3;
  *param_1 = fVar8;
  fVar4 = fVar3 * param_1[8] - fVar5 * fVar1;
  param_1[1] = fVar4;
  param_1[2] = fVar7;
  fVar5 = SQRT(fVar8 * fVar8 + fVar4 * fVar4 + fVar7 * fVar7);
  fVar6 = 0.0;
  if (fVar5 <= 0.0) {
    param_1[0] = 0.0;
    param_1[1] = 1.0;
    param_1[2] = 0.0;
    fVar4 = 1.0;
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
    fVar6 = fVar8 * fVar5;
    *param_1 = fVar6;
    fVar4 = fVar4 * fVar5;
    param_1[1] = fVar4;
    fVar5 = fVar5 * fVar7;
    param_1[2] = fVar5;
  }
  param_1[8] = fVar3 * fVar4 - fVar2 * fVar5;
  param_1[9] = fVar5 * fVar1 - fVar3 * fVar6;
  param_1[10] = fVar6 * fVar2 - fVar4 * fVar1;
  return;
}

