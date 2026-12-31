// FUN_006bff90  Windows 0x6bff90

void FUN_006bff90(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float fVar8;
  int iVar9;
  float10 fVar10;
  float local_54;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar9 = (*(int *)*param_1 + 5) * 0x10;
  fVar1 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar2 = *(float *)(iVar9 + 4);
  fVar3 = *(float *)(iVar9 + 8);
  iVar9 = (*(int *)*param_1 + 8) * 0x10;
  fVar4 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar5 = *(float *)(iVar9 + 8);
  fVar6 = *(float *)(iVar9 + 4);
  local_30 = fVar5 * fVar2 - fVar3 * fVar6;
  local_2c = fVar4 * fVar3 - fVar5 * fVar1;
  local_28 = fVar6 * fVar1 - fVar2 * fVar4;
  local_24 = 0.0;
  fVar8 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
  if (1.1920929e-07 <= fVar8) {
    if (fVar8 == 0.0) {
      local_54 = 0.0;
    }
    else {
      fVar10 = (float10)FUN_00623ff0();
      local_54 = 1.0 / (float)fVar10;
    }
    puVar7 = (undefined4 *)*param_2;
    local_30 = local_54 * local_30;
    *param_2 = (int)(puVar7 + 4);
    local_2c = local_2c * local_54;
    local_28 = local_28 * local_54;
    local_24 = local_54 * 0.0;
    local_18 = fVar4 * fVar1 + fVar2 * fVar6 + fVar3 * fVar5;
    local_20 = *puVar7;
    local_1c = puVar7[1];
    FUN_00784a30(&local_30,param_5,param_6);
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  return;
}

