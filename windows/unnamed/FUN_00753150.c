// FUN_00753150  Windows 0x753150

void FUN_00753150(int param_1,byte param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar9 = (uint)param_2;
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x20 + uVar9 * 0x30);
  param_4[4] = *param_3;
  param_4[5] = param_3[1];
  param_4[6] = param_3[2];
  iVar8 = uVar9 * 0xe0 + *(int *)(param_1 + 0x48);
  param_4[10] = param_3[8];
  param_4[0xb] = param_3[9];
  param_4[0xc] = param_3[10];
  param_4[0xd] = param_3[0xb];
  param_4[0xe] = param_3[0xc];
  param_4[0xf] = param_3[0xd];
  param_4[0x10] = param_3[0xe];
  param_4[0x11] = param_3[0xf];
  fVar10 = param_3[0x14];
  if (*(char *)((int)fVar10 + 0x18) == '\x01') {
    fVar10 = (float)((int)*(char *)((int)fVar10 + 0x10) + (int)fVar10);
  }
  else {
    fVar10 = 0.0;
  }
  param_4[9] = fVar10;
  fVar10 = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + uVar9 * 0x28);
  fVar7 = (fVar10 + fVar1) * param_3[4];
  fVar10 = fVar7 - fVar10;
  param_4[0x12] = fVar10;
  fVar1 = *(float *)(iVar8 + 0x84);
  fVar2 = *(float *)(iVar8 + 0x54);
  fVar3 = *(float *)(iVar8 + 0x88);
  fVar4 = *(float *)(iVar8 + 0x58);
  fVar5 = *(float *)(iVar8 + 0x8c);
  fVar6 = *(float *)(iVar8 + 0x5c);
  *param_4 = fVar7 * *(float *)(iVar8 + 0x80) + *(float *)(iVar8 + 0x50);
  param_4[1] = fVar1 * fVar7 + fVar2;
  param_4[2] = fVar3 * fVar7 + fVar4;
  param_4[3] = fVar6 + fVar5 * fVar7;
  param_4[7] = fVar10;
  param_4[8] = *(float *)((int)param_4[9] + 0x8c);
  fVar1 = *(float *)(iVar8 + 0x88) * param_4[6] +
          *(float *)(iVar8 + 0x80) * param_4[4] + *(float *)(iVar8 + 0x84) * param_4[5];
  if (fVar1 < -*(float *)(*(int *)(param_1 + 0x1c) + 0x84)) {
    FUN_006ce330(param_4,&local_30);
    FUN_006ce330(param_4,&local_20);
    fVar1 = -1.0 / fVar1;
    param_4[0x13] =
         fVar1 * (param_4[6] * (local_28 - local_18) +
                 param_4[4] * (local_30 - local_20) + param_4[5] * (local_2c - local_1c));
    param_4[0x14] = fVar1;
    return;
  }
  param_4[0x13] = 0.0;
  param_4[0x14] = 1.0 / *(float *)(*(int *)(param_1 + 0x1c) + 0x84);
  return;
}

