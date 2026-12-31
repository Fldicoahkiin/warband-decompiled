// FUN_006c0210  Windows 0x6c0210

void FUN_006c0210(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_50 = *param_4;
  local_4c = param_4[1];
  local_48 = param_4[2];
  local_44 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_40 = param_4[4];
  local_3c = param_4[5];
  local_38 = param_4[6];
  local_34 = param_4[7];
  local_20 = *puVar1;
  local_1c = puVar1[1];
  FUN_00782d60(&local_50,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}

