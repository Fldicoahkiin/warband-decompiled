// hkGeometryProcessing::IsoVertex::solveTriangle(float const*, hkGeometryProcessing::IsoVertex*, float)  Linux 0x13af470

/* hkGeometryProcessing::IsoVertex::solveTriangle(float const*, hkGeometryProcessing::IsoVertex*,
   float) */

uint hkGeometryProcessing::IsoVertex::solveTriangle(float *param_1,IsoVertex *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = param_1[2];
  local_18 = 0.0;
  fVar2 = *param_1;
  local_14 = 0.0;
  local_10 = 0.0;
  if ((fVar1 == fVar2) || (0.0 < fVar2 * fVar1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
    fVar5 = fVar1 / (fVar1 - fVar2);
    local_10 = 1.0;
    if (fVar5 <= 1.0) {
      local_10 = fVar5;
    }
    if (local_10 <= 0.0) {
      local_10 = 0.0;
    }
  }
  fVar5 = param_1[1];
  if ((fVar2 != fVar5) && (fVar5 * fVar2 <= 0.0)) {
    uVar4 = uVar4 | 1;
    local_18 = fVar2 / (fVar2 - fVar5);
    if (1.0 <= local_18) {
      local_18 = 1.0;
    }
    if (local_18 <= 0.0) {
      local_18 = 0.0;
    }
  }
  if ((fVar1 != fVar5) && (fVar1 * fVar5 <= 0.0)) {
    uVar4 = uVar4 | 2;
    local_14 = fVar5 / (fVar5 - fVar1);
    if (1.0 <= local_14) {
      local_14 = 1.0;
    }
    if (local_14 <= 0.0) {
      local_14 = 0.0;
    }
  }
  if (uVar4 == 5) {
    *(undefined4 *)param_2 = 2;
    *(undefined4 *)(param_2 + 8) = 0;
    *(float *)(param_2 + 4) = local_10;
    *(float *)(param_2 + 0xc) = local_18;
    if (param_3 * *param_1 < 0.0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = 2;
      *(float *)(param_2 + 0xc) = local_10;
      *(undefined8 *)param_2 = uVar3;
      return 5;
    }
  }
  else if (uVar4 == 6) {
    *(undefined4 *)param_2 = 1;
    *(undefined4 *)(param_2 + 8) = 2;
    *(float *)(param_2 + 4) = local_14;
    *(float *)(param_2 + 0xc) = local_10;
    if (param_3 * param_1[2] < 0.0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = 1;
      *(float *)(param_2 + 0xc) = local_14;
      *(undefined8 *)param_2 = uVar3;
      return 6;
    }
  }
  else if (uVar4 == 3) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 8) = 1;
    *(float *)(param_2 + 4) = local_18;
    *(float *)(param_2 + 0xc) = local_14;
    if (param_3 * param_1[1] < 0.0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = 0;
      *(float *)(param_2 + 0xc) = local_18;
      *(undefined8 *)param_2 = uVar3;
      return 3;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

