// FUN_006bfce0  Windows 0x6bfce0

void FUN_006bfce0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar6 = *(int *)*param_1;
  iVar5 = (*(int *)(&DAT_008699f4 + iVar6 * 4) + 5) * 0x10;
  local_30 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_2c = *(float *)(iVar5 + 4);
  local_28 = *(float *)(iVar5 + 8);
  local_24 = *(float *)(iVar5 + 0xc);
  iVar5 = (*(int *)(&DAT_008699f8 + iVar6 * 4) + 5) * 0x10;
  local_40 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_34 = *(float *)(iVar5 + 0xc);
  iVar6 = (iVar6 + 8) * 0x10;
  local_20 = *(undefined4 *)(iVar6 + param_4);
  iVar6 = iVar6 + param_4;
  local_1c = *(undefined4 *)(iVar6 + 4);
  local_18 = *(undefined4 *)(iVar6 + 8);
  local_14 = *(undefined4 *)(iVar6 + 0xc);
  FUN_007817e0(&local_40,param_5,param_6);
  fVar1 = -local_30;
  fVar2 = -local_2c;
  fVar3 = -local_28;
  fVar4 = -local_24;
  local_30 = local_40;
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  local_40 = fVar1;
  local_3c = fVar2;
  local_38 = fVar3;
  local_34 = fVar4;
  FUN_007817e0(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 2;
  return;
}

