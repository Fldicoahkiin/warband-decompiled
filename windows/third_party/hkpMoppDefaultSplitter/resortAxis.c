// hkpMoppDefaultSplitter::resortAxis(hkpMoppTreeInternalNode const*, int*, float*)  Windows 0x72d8a0

void __thiscall FUN_0072d8a0(int param_1,float param_2,uint *param_3,undefined4 *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float local_c [3];
  
  iVar6 = (int)param_2;
  if (param_2 == 0.0) {
    *param_3 = 0;
    param_3[1] = 1;
    param_3[2] = 2;
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x34);
  param_2 = 0.0;
  local_c[0] = *(float *)(iVar6 + 0x10) - *(float *)(iVar6 + 0xc);
  iVar4 = *(int *)(iVar6 + 0x60);
  if (iVar4 == iVar3) {
    local_c[0] = local_c[0] * 0.66;
  }
  if (0.0 < local_c[0]) {
    param_2 = local_c[0];
  }
  local_c[1] = *(float *)(iVar6 + 0x18) - *(float *)(iVar6 + 0x14);
  if (iVar4 == iVar3 + 0x20) {
    local_c[1] = local_c[1] * 0.66;
  }
  bVar5 = local_c[1] <= param_2;
  if (bVar5) {
    local_c[1] = param_2;
  }
  uVar9 = (uint)!bVar5;
  local_c[2] = *(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x1c);
  if (iVar4 == iVar3 + 0x40) {
    local_c[2] = local_c[2] * 0.66;
  }
  if (local_c[2] <= local_c[1]) {
    local_c[2] = local_c[1];
  }
  else {
    uVar9 = 2;
  }
  uVar7 = (uVar9 + 1) % 3;
  uVar8 = (uVar9 + 2) % 3;
  *param_3 = uVar9;
  pfVar1 = local_c + uVar7;
  *param_4 = 0;
  if (*pfVar1 < local_c[uVar8]) {
    fVar2 = local_c[uVar8];
    param_3[1] = uVar8;
    fVar2 = (local_c[2] - fVar2) / local_c[2];
    param_4[1] = fVar2 * fVar2 * fVar2 * 16.0 * 0.05;
    param_3[2] = uVar7;
    local_c[2] = (local_c[2] - *pfVar1) / local_c[2];
    param_4[2] = local_c[2] * local_c[2] * local_c[2] * 16.0 * 0.05;
    return;
  }
  fVar2 = *pfVar1;
  param_3[1] = uVar7;
  fVar2 = (local_c[2] - fVar2) / local_c[2];
  param_4[1] = fVar2 * fVar2 * fVar2 * 16.0 * 0.05;
  param_3[2] = uVar8;
  local_c[2] = (local_c[2] - local_c[uVar8]) / local_c[2];
  param_4[2] = local_c[2] * local_c[2] * local_c[2] * 16.0 * 0.05;
  return;
}

