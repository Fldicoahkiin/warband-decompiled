// FUN_0044dce0  Windows 0x44dce0

void __fastcall FUN_0044dce0(int *param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = 0;
  if (0 < *param_1) {
    iVar4 = 0;
    do {
      iVar1 = param_1[1] + iVar4;
      FUN_0044d820(&local_10,&local_48,iVar1 + 0xf4);
      FUN_0040f340(&local_10);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x21c;
      local_30 = local_48 * local_10;
      local_2c = local_c * local_48;
      local_28 = local_48 * local_8;
      local_44 = 1.0 / (float)param_1[0x1a];
      local_40 = local_44 * local_30;
      *(float *)(iVar1 + 0x104) = local_40;
      local_3c = local_2c * local_44;
      *(float *)(iVar1 + 0x108) = local_3c;
      local_38 = local_44 * local_28;
      *(float *)(iVar1 + 0x10c) = local_38;
      *(int *)(iVar1 + 0x110) = local_34;
      local_20 = local_30;
      local_1c = local_2c;
      local_18 = local_28;
    } while (iVar3 < *param_1);
  }
  fVar2 = 1.0 / (float)param_1[0x1a];
  param_1[0x20] = (int)(fVar2 * ((float)param_1[3] - (float)param_1[7]));
  param_1[0x21] = (int)(((float)param_1[4] - (float)param_1[8]) * fVar2);
  param_1[0x22] = (int)(fVar2 * ((float)param_1[5] - (float)param_1[9]));
  param_1[0x23] = local_34;
  return;
}

