// update_sun_flare_entity(rglRender_context const*, rglMatrix_frame*, rglMesh::rglRender_rec_copy_data*)  Windows 0x4e5be0

int FUN_004e5be0(float param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar8 = param_1;
  piVar7 = DAT_008b829c;
  iVar10 = **(int **)(*DAT_008b829c + 0xdc);
  fVar3 = *(float *)(iVar10 + 0x48);
  fVar4 = *(float *)(iVar10 + 0x44);
  local_10 = fVar4 * 500.0;
  fVar5 = *(float *)(iVar10 + 0x4c);
  fVar6 = *(float *)(iVar10 + 0x50);
  local_c = fVar3 * 500.0;
  local_8 = fVar5 * 500.0;
  fVar1 = *(float *)((int)param_1 + 0x174);
  fVar2 = *(float *)((int)param_1 + 0x178);
  param_2[0xc] = *(float *)((int)param_1 + 0x170) - local_10;
  param_2[4] = fVar4;
  param_2[0xd] = fVar1 - local_c;
  param_2[5] = fVar3;
  local_20 = 0.0;
  param_2[6] = fVar5;
  local_1c = 0.0;
  param_2[8] = 0.0;
  local_18 = 1.0;
  param_2[7] = fVar6;
  param_2[9] = 0.0;
  param_2[0xe] = fVar2 - local_8;
  param_2[10] = 1.0;
  param_2[0xb] = local_14;
  param_2[0xf] = local_14;
  FUN_00410c90(param_2);
  param_1 = ((*(float *)((int)param_1 + 0x168) * fVar5 +
             *(float *)((int)param_1 + 0x160) * fVar4 + *(float *)((int)param_1 + 0x164) * fVar3) -
            0.3) / 0.7;
  if (0.0 <= param_1) {
    if (!NAN(param_1) && 1.0 < param_1 != (param_1 == 1.0)) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  fVar1 = param_1 * param_1;
  local_1c = 1.0 - 150.0 / (float)piVar7[0x31b0];
  if (0.0 <= local_1c) {
    if (!NAN(local_1c) && 1.0 < local_1c != (local_1c == 1.0)) {
      local_1c = 1.0;
    }
  }
  else {
    local_1c = 0.0;
  }
  local_1c = *(float *)(piVar7[0x31af] * 0x15c + 0x9c + DAT_008b857c) * fVar1 *
             *(float *)((int)fVar8 + 0x228) * local_1c;
  local_20 = local_1c * 1.1;
  local_18 = local_1c * 0.8;
  uVar9 = FUN_0041ea90(&local_20);
  *(uint *)(param_3 + 0x14) = uVar9 | 0xff000000;
  if (((local_20 != 0.0) || (local_1c != 0.0)) ||
     (iVar10 = CONCAT22((short)((uVar9 | 0xff000000) >> 0x10),
                        (ushort)(0.0 < local_18) << 8 | (ushort)NAN(local_18) << 10 |
                        (ushort)(local_18 == 0.0) << 0xe), local_18 != 0.0)) {
    iVar10 = piVar7[0x31af] * 0x15c;
    fVar1 = (fVar1 * fVar1 * 5.0 + 2.0) * 50.0 * *(float *)(iVar10 + 0x9c + DAT_008b857c);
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
  return iVar10;
}

