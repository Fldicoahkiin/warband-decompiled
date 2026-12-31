// FUN_00412780  Windows 0x412780

void FUN_00412780(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float local_54;
  float local_50;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_4;
  
  FUN_00411ab0(param_1 + 0x44,param_1 + 0x54,param_2 + 0x44,param_2 + 0x54,&local_34,&local_44);
  local_54 = local_34 - local_44;
  local_50 = local_30 - local_40;
  local_4c = local_2c - local_3c;
  fVar1 = *(float *)(param_1 + 0x84);
  fVar2 = *(float *)(param_2 + 0x84);
  fVar8 = (float10)FUN_00623ff0();
  local_4 = (fVar1 + fVar2) - (float)fVar8;
  if (0.0 <= local_4) {
    *param_5 = *param_5 + 1;
    iVar3 = *param_5;
    if (iVar3 <= param_3) {
      local_2c = *(float *)(param_2 + 0x84) /
                 (*(float *)(param_1 + 0x84) + *(float *)(param_2 + 0x84));
      local_34 = local_2c * local_54;
      local_30 = local_50 * local_2c;
      local_2c = local_2c * local_4c;
      fVar1 = local_34 + local_44;
      fVar2 = local_30 + local_40;
      fVar4 = local_2c + local_3c;
      FUN_00410bb0(&local_34,&local_54);
      local_24[0] = local_34;
      local_24[2] = local_2c;
      local_24[3] = (float)local_28;
      local_24[1] = local_30;
      local_10 = fVar2;
      local_c = fVar4;
      local_14 = fVar1;
      pfVar6 = local_24;
      pfVar7 = (float *)(param_4 + -0x24 + iVar3 * 0x24);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar7 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 1;
      }
    }
  }
  return;
}

