// FUN_0074de00  Windows 0x74de00

void FUN_0074de00(int param_1,byte param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar2 = (uint)param_2 * 0xe0 + *(int *)(param_1 + 0x48);
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x20 + (uint)param_2 * 0x30);
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  param_4[4] = param_3[4];
  param_4[5] = param_3[5];
  param_4[6] = param_3[6];
  param_4[7] = param_3[7];
  iVar3 = param_3[10];
  if (*(char *)(iVar3 + 0x18) == '\x01') {
    iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
  }
  else {
    iVar3 = 0;
  }
  param_4[9] = iVar3;
  param_4[8] = *(undefined4 *)(iVar3 + 0x8c);
  param_4[10] = param_3[0xb];
  param_4[0xb] = 0xffffffff;
  param_4[0x12] = (float)param_3[7] * fVar1;
  fVar1 = (float)param_4[6] * *(float *)(iVar2 + 0x88) +
          (float)param_4[4] * *(float *)(iVar2 + 0x80) +
          (float)param_4[5] * *(float *)(iVar2 + 0x84);
  if (fVar1 < -*(float *)(*(int *)(param_1 + 0x1c) + 0x84)) {
    FUN_006ce330(param_4,&local_30);
    FUN_006ce330(param_4,&local_20);
    fVar1 = -1.0 / fVar1;
    param_4[0x13] =
         fVar1 * ((float)param_4[6] * (local_28 - local_18) +
                 (local_30 - local_20) * (float)param_4[4] +
                 (float)param_4[5] * (local_2c - local_1c));
    param_4[0x14] = fVar1;
    return;
  }
  param_4[0x13] = 0;
  param_4[0x14] = 1.0 / *(float *)(*(int *)(param_1 + 0x1c) + 0x84);
  return;
}

