// FUN_006bf3a0  Windows 0x6bf3a0

void FUN_006bf3a0(int *param_1,int *param_2,undefined4 param_3,float *param_4,int param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  
  local_1c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_40 = *param_4 - param_4[4];
  local_3c = param_4[1] - param_4[5];
  local_38 = param_4[2] - param_4[6];
  local_34 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_34 = local_34 - param_4[7];
  local_20 = *puVar1;
  local_1c = local_1c + (int)param_4[0x2e] * 8;
  FUN_00781c50(&local_40,param_5,param_6);
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}

