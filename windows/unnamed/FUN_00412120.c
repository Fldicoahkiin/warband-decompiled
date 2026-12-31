// FUN_00412120  Windows 0x412120

void FUN_00412120(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  local_44 = *(float *)(param_1 + 0x54) - *(float *)(param_2 + 0x54);
  local_40 = *(float *)(param_1 + 0x58) - *(float *)(param_2 + 0x58);
  local_3c = *(float *)(param_1 + 0x5c) - *(float *)(param_2 + 0x5c);
  fVar1 = *(float *)(param_1 + 100);
  fVar2 = *(float *)(param_2 + 100);
  fVar7 = (float10)FUN_00623ff0();
  local_4 = (fVar1 + fVar2) - (float)fVar7;
  if (0.0 <= local_4) {
    *param_5 = *param_5 + 1;
    iVar3 = *param_5;
    if (iVar3 <= param_3) {
      FUN_00410bb0(&local_34,&local_44);
      local_24[0] = local_34;
      fVar1 = *(float *)(param_2 + 100) / (*(float *)(param_1 + 100) + *(float *)(param_2 + 100));
      local_24[2] = local_2c;
      local_24[3] = local_28;
      local_24[1] = local_30;
      local_14 = *(float *)(param_2 + 0x54) + fVar1 * local_44;
      local_8 = local_38;
      local_10 = *(float *)(param_2 + 0x58) + local_40 * fVar1;
      local_c = *(float *)(param_2 + 0x5c) + fVar1 * local_3c;
      puVar5 = local_24;
      puVar6 = (undefined4 *)(param_4 + -0x24 + iVar3 * 0x24);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  return;
}

