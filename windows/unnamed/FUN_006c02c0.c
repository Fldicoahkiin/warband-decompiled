// FUN_006c02c0  Windows 0x6c02c0

void FUN_006c02c0(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar2 = (*(int *)*param_1 + 5) * 0x10;
  local_30 = *(undefined4 *)(iVar2 + param_4);
  iVar2 = iVar2 + param_4;
  local_2c = *(undefined4 *)(iVar2 + 4);
  local_28 = *(undefined4 *)(iVar2 + 8);
  local_24 = *(undefined4 *)(iVar2 + 0xc);
  fVar3 = (float10)FUN_006bf1b0();
  local_18 = (float)fVar3;
  puVar1 = (undefined4 *)*param_2;
  local_20 = *puVar1;
  *param_2 = (int)(puVar1 + 4);
  local_1c = puVar1[1];
  if (((local_18 < 0.0) && (0.0 < (float)puVar1[2])) && (3.1415927 < (float)puVar1[2] - local_18)) {
    local_18 = local_18 + 6.2831855;
  }
  if (((0.0 < local_18) && ((float)puVar1[2] < 0.0)) && (3.1415927 < local_18 - (float)puVar1[2])) {
    local_18 = local_18 - 6.2831855;
  }
  puVar1[2] = local_18;
  FUN_00784a30(&local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

