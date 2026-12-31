// FUN_006c03d0  Windows 0x6c03d0

void FUN_006c03d0(int *param_1,int *param_2,int param_3,float *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined1 local_28 [36];
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)(param_5 + 0x4c);
  *param_2 = *param_2 + 0x10;
  iVar7 = FUN_00624870();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar1 = iVar1 + 2;
  local_50 = *param_4 - param_4[4];
  local_60 = param_4[iVar1 * 4];
  local_5c = param_4[iVar1 * 4 + 1];
  local_58 = param_4[iVar1 * 4 + 2];
  local_4c = param_4[1] - param_4[5];
  local_54 = param_4[iVar1 * 4 + 3];
  fVar4 = local_5c * local_4c;
  fVar6 = local_60 * local_50;
  fVar5 = local_58 * (param_4[2] - param_4[6]);
  if (iVar7 != 0) {
    uVar3 = *param_6;
    local_48 = 0;
    local_44 = 0;
    FUN_007903c0(&local_60,param_4 + 4,param_5,uVar3,&local_50);
    local_48 = *(undefined4 *)(iVar2 + (int)param_4[0x2e] * 8);
    local_44 = *(undefined4 *)(iVar2 + 4 + (int)param_4[0x2e] * 8);
    local_40 = 0;
    local_3c = -(fVar5 + fVar6 + fVar4);
    local_4c = (float)param_5;
    FUN_00790150(iVar7,&local_50,local_28);
    FUN_00790660(local_28,param_5,uVar3,param_6);
  }
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}

