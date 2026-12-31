// hkpMoppDefaultSplitter::resortAxis(hkpMoppTreeInternalNode const*, int*, float*)  Linux 0x12d1280

/* hkpMoppDefaultSplitter::resortAxis(hkpMoppTreeInternalNode const*, int*, float*) */

void __thiscall
hkpMoppDefaultSplitter::resortAxis
          (hkpMoppDefaultSplitter *this,hkpMoppTreeInternalNode *param_1,int *param_2,float *param_3
          )

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_18 [6];
  
  if (param_1 == (hkpMoppTreeInternalNode *)0x0) {
    *param_2 = 0;
    param_2[1] = 1;
    param_2[2] = 2;
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    return;
  }
  lVar1 = *(long *)(param_1 + 0x68);
  lVar2 = *(long *)(this + 0x68);
  local_18[0] = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10);
  if (lVar1 == lVar2) {
    local_18[0] = local_18[0] * 0.66;
  }
  if (local_18[0] <= 0.0) {
    local_18[0] = 0.0;
  }
  local_18[1] = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18);
  if (lVar1 == lVar2 + 0x20) {
    local_18[1] = local_18[1] * 0.66;
  }
  fVar6 = local_18[1];
  if (local_18[1] <= local_18[0]) {
    fVar6 = local_18[0];
  }
  uVar3 = (uint)(local_18[1] > local_18[0]);
  local_18[2] = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20);
  if (lVar1 == lVar2 + 0x40) {
    local_18[2] = local_18[2] * 0.66;
  }
  if (fVar6 < local_18[2]) {
    uVar3 = 2;
  }
  else {
    local_18[2] = fVar6;
  }
  *param_2 = uVar3;
  *param_3 = 0.0;
  uVar4 = (uVar3 + 1) % 3;
  uVar3 = (uVar3 + 2) % 3;
  fVar6 = local_18[(int)uVar4];
  fVar5 = local_18[(int)uVar3];
  if (fVar6 < fVar5) {
    param_2[1] = uVar3;
    fVar5 = (local_18[2] - fVar5) / local_18[2];
    param_3[1] = fVar5 * fVar5 * 0.8 * fVar5;
    param_2[2] = uVar4;
    local_18[2] = (local_18[2] - fVar6) / local_18[2];
    param_3[2] = local_18[2] * local_18[2] * 0.8 * local_18[2];
    return;
  }
  param_2[1] = uVar4;
  fVar6 = (local_18[2] - fVar6) / local_18[2];
  param_3[1] = fVar6 * fVar6 * 0.8 * fVar6;
  param_2[2] = uVar3;
  local_18[2] = (local_18[2] - fVar5) / local_18[2];
  param_3[2] = local_18[2] * local_18[2] * 0.8 * local_18[2];
  return;
}

