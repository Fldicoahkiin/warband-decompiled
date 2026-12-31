// FUN_006bfc40  Windows 0x6bfc40

void FUN_006bfc40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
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
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1 + 2;
  local_20 = param_4[iVar1 * 4];
  local_1c = param_4[iVar1 * 4 + 1];
  local_18 = param_4[iVar1 * 4 + 2];
  local_14 = param_4[iVar1 * 4 + 3];
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  FUN_00781f10(&local_40,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}

