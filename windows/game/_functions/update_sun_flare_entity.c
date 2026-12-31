// update_sun_flare_entity(rglRender_context const*, rglMatrix_frame*, rglMesh::rglRender_rec_copy_data*)  Windows 0x4e5be0

void FUN_004e5be0(float param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar9 = (int)param_1;
  piVar8 = DAT_008b829c;
  iVar3 = **(int **)(*DAT_008b829c + 0xdc);
  fVar4 = *(float *)(iVar3 + 0x48);
  fVar5 = *(float *)(iVar3 + 0x44);
  local_10 = fVar5 * 500.0;
  fVar6 = *(float *)(iVar3 + 0x4c);
  fVar7 = *(float *)(iVar3 + 0x50);
  local_c = fVar4 * 500.0;
  local_8 = fVar6 * 500.0;
  fVar1 = *(float *)((int)param_1 + 0x174);
  fVar2 = *(float *)((int)param_1 + 0x178);
  param_2[0xc] = *(float *)((int)param_1 + 0x170) - local_10;
  param_2[4] = fVar5;
  param_2[0xd] = fVar1 - local_c;
  param_2[5] = fVar4;
  local_20 = 0.0;
  param_2[6] = fVar6;
  local_1c = 0.0;
  param_2[8] = 0.0;
  local_18 = 1.0;
  param_2[7] = fVar7;
  param_2[9] = 0.0;
  param_2[0xe] = fVar2 - local_8;
  param_2[10] = 1.0;
  param_2[0xb] = local_14;
  param_2[0xf] = local_14;
  FUN_00410c90();
  param_1 = ((*(float *)((int)param_1 + 0x168) * fVar6 +
             *(float *)((int)param_1 + 0x160) * fVar5 + *(float *)((int)param_1 + 0x164) * fVar4) -
            0.3) / 0.7;
  if (0.0 <= param_1) {
    if (!NAN(param_1) && 1.0 < param_1 != (param_1 == 1.0)) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  param_1 = param_1 * param_1;
  local_1c = 1.0 - 150.0 / (float)piVar8[0x31b0];
  if (0.0 <= local_1c) {
    if (!NAN(local_1c) && 1.0 < local_1c != (local_1c == 1.0)) {
      local_1c = 1.0;
    }
  }
  else {
    local_1c = 0.0;
  }
  local_1c = *(float *)(piVar8[0x31af] * 0x15c + 0x9c + DAT_008b857c) * param_1 *
             *(float *)(iVar9 + 0x228) * local_1c;
  local_20 = local_1c * 1.1;
  local_18 = local_1c * 0.8;
  uVar10 = FUN_0041ea90(&local_20);
  *(uint *)(param_3 + 0x14) = uVar10 | 0xff000000;
  if (((local_20 != 0.0) || (local_1c != 0.0)) || (local_18 != 0.0)) {
    fVar1 = (param_1 * param_1 * 5.0 + 2.0) * 50.0 *
            *(float *)(piVar8[0x31af] * 0x15c + 0x9c + DAT_008b857c);
    param_2[4] = fVar1 * param_2[4];
    param_2[5] = fVar1 * param_2[5];
    param_2[6] = param_2[6] * fVar1;
    *param_2 = *param_2 * fVar1;
    param_2[1] = param_2[1] * fVar1;
    param_2[2] = param_2[2] * fVar1;
    param_2[8] = param_2[8] * fVar1;
    param_2[9] = param_2[9] * fVar1;
    param_2[10] = fVar1 * param_2[10];
  }
  return;
}

