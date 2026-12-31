// FUN_00412280  Windows 0x412280

void FUN_00412280(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  local_44 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x44);
  local_40 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x48);
  local_3c = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x4c);
  FUN_00410bb0(&local_34,&local_44);
  fVar1 = local_2c * (*(float *)(param_2 + 0x5c) - *(float *)(param_1 + 0x4c)) +
          (*(float *)(param_2 + 0x54) - *(float *)(param_1 + 0x44)) * local_34 +
          local_30 * (*(float *)(param_2 + 0x58) - *(float *)(param_1 + 0x48));
  if (0.0 <= fVar1) {
    fVar9 = (float10)FUN_00623ff0();
    if (fVar1 <= (float)fVar9) {
      local_44 = *(float *)(param_1 + 0x44) + fVar1 * local_34;
      local_40 = *(float *)(param_1 + 0x48) + local_30 * fVar1;
      local_38 = local_48;
      local_3c = *(float *)(param_1 + 0x4c) + fVar1 * local_2c;
    }
    else {
      local_44 = *(float *)(param_1 + 0x54);
      local_40 = *(float *)(param_1 + 0x58);
      local_3c = *(float *)(param_1 + 0x5c);
      local_38 = *(undefined4 *)(param_1 + 0x60);
    }
  }
  else {
    local_44 = *(float *)(param_1 + 0x44);
    local_40 = *(float *)(param_1 + 0x48);
    local_3c = *(float *)(param_1 + 0x4c);
    local_38 = *(undefined4 *)(param_1 + 0x50);
  }
  fVar1 = local_44 - *(float *)(param_2 + 0x54);
  fVar3 = local_40 - *(float *)(param_2 + 0x58);
  fVar4 = local_3c - *(float *)(param_2 + 0x5c);
  fVar5 = *(float *)(param_1 + 0x84) + *(float *)(param_2 + 100);
  if (0.0 <= fVar5 * fVar5 - (fVar4 * fVar4 + fVar1 * fVar1 + fVar3 * fVar3)) {
    fVar9 = (float10)FUN_00623ff0();
    *param_5 = *param_5 + 1;
    iVar2 = *param_5;
    if (iVar2 <= param_3) {
      fVar10 = (float10)FUN_00623ff0();
      fVar1 = (float)fVar10;
      local_34 = local_44 - fVar1 * local_34;
      local_30 = local_40 - local_30 * fVar1;
      local_2c = local_3c - fVar1 * local_2c;
      local_44 = *(float *)(param_2 + 0x54) - local_34;
      local_40 = *(float *)(param_2 + 0x58) - local_30;
      local_3c = *(float *)(param_2 + 0x5c) - local_2c;
      FUN_0040f340(&local_44);
      local_4 = fVar5 - (float)fVar9;
      local_24[0] = local_44;
      local_24[2] = local_3c;
      local_24[3] = (float)local_38;
      local_24[1] = local_40;
      local_10 = local_30;
      local_c = local_2c;
      local_14 = local_34;
      local_8 = local_28;
      pfVar7 = local_24;
      pfVar8 = (float *)(param_4 + -0x24 + iVar2 * 0x24);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      }
      return;
    }
  }
  return;
}

