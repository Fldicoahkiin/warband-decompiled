// FUN_004c4b00  Windows 0x4c4b00

undefined4 __thiscall FUN_004c4b00(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  int *local_78;
  int local_70;
  int local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0;
  FUN_0041b850(&local_1c);
  if (1000000000 < *param_1) {
    for (iVar1 = param_1[0x13]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    *param_1 = 0;
  }
  *param_1 = *param_1 + 3;
  local_28 = 0.0;
  local_2c = 0.0;
  local_24 = 0;
  local_20 = 0;
  *(int *)(param_2 + 0x14) = *param_1 + 1;
  *(int *)(param_2 + 0x18) = param_2;
  local_30 = param_2;
  FUN_00489df0(&local_30);
  if (param_1[7] != param_1[8]) {
    FUN_004b5970(param_1[7],param_1[8] + -0x14,(char)param_1[10],0,0);
  }
  if (*(int *)(param_3 + 0x14) <= *param_1) {
    do {
      iVar1 = param_1[8] - param_1[7] >> 0x1f;
      if (((param_1[8] - param_1[7]) / 0x14 + iVar1 == iVar1) || (1e+06 <= local_2c)) break;
      piVar2 = (int *)param_1[7];
      local_28 = (float)piVar2[2];
      local_2c = (float)piVar2[1];
      iVar1 = *piVar2;
      local_20 = piVar2[4];
      local_24 = piVar2[3];
      FUN_004c32d0(param_1[7],param_1[8],(char)param_1[10]);
      iVar5 = param_1[8] - param_1[7] >> 0x1f;
      if ((param_1[8] - param_1[7]) / 0x14 + iVar5 != iVar5) {
        param_1[8] = param_1[8] + -0x14;
      }
      iVar5 = FUN_00624870();
      if ((iVar5 <= *param_4) && (local_70 = 0, 0 < *(int *)(iVar1 + 0x44))) {
        local_78 = (int *)(iVar1 + 0x48);
        do {
          iVar5 = *local_78;
          if (((iVar5 != 0) && (*(char *)(iVar5 + 100) != '\0')) &&
             (iVar3 = *param_1, *(int *)(iVar5 + 0x14) <= iVar3)) {
            *(int *)(iVar5 + 0x18) = iVar1;
            *(int *)(iVar5 + 0x14) = iVar3 + 1;
            fVar4 = local_28 + 1.0;
            local_1c = iVar5;
            local_14 = fVar4;
            fVar6 = (float10)FUN_00623ff0();
            fVar7 = (float10)FUN_00623ff0();
            local_18 = fVar4 + fVar4 * 0.7 * ((float)fVar6 / (float)fVar7);
            local_10 = 0;
            local_c = 0;
            FUN_00489df0(&local_1c);
            if (param_1[7] != param_1[8]) {
              FUN_004b5970(param_1[7],param_1[8] + -0x14,(char)param_1[10],0,0);
            }
          }
          local_78 = local_78 + 1;
          local_70 = local_70 + 1;
        } while (local_70 < *(int *)(iVar1 + 0x44));
      }
      *(int *)(iVar1 + 0x14) = *param_1 + 2;
    } while (*(int *)(param_3 + 0x14) <= *param_1);
  }
  return CONCAT31((int3)((uint)*(int *)(param_3 + 0x14) >> 8),*param_1 < *(int *)(param_3 + 0x14));
}

