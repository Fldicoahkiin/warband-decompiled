// FUN_100874490  macOS 0x100874490

void FUN_100874490(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *param_2 = -*(float *)(param_1 + 0x50);
  param_2[1] = -*(float *)(param_1 + 0x54);
  param_2[2] = -*(float *)(param_1 + 0x58);
  param_2[3] = -*(float *)(param_1 + 0x5c);
  fVar5 = *(float *)(param_1 + 0x70);
  fVar1 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar1 = (2.0 - fVar5 * fVar1) * fVar1;
  fVar1 = (2.0 - fVar5 * fVar1) * fVar1;
  fVar1 = (2.0 - fVar5 * fVar1) * fVar1;
  *param_3 = fVar1;
  fVar5 = *(float *)(param_1 + 0x74);
  fVar2 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar2 = (2.0 - fVar5 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar5 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar5 * fVar2) * fVar2;
  param_3[1] = fVar2;
  fVar5 = *(float *)(param_1 + 0x78);
  fVar3 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar3 = (2.0 - fVar5 * fVar3) * fVar3;
  fVar3 = (2.0 - fVar5 * fVar3) * fVar3;
  fVar3 = (2.0 - fVar5 * fVar3) * fVar3;
  param_3[2] = fVar3;
  fVar5 = *(float *)(param_1 + 0x7c);
  fVar4 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar4 = (2.0 - fVar5 * fVar4) * fVar4;
  fVar4 = (2.0 - fVar5 * fVar4) * fVar4;
  param_3[3] = (2.0 - fVar5 * fVar4) * fVar4;
  param_3[3] = 1.0;
  fVar1 = fVar1 * DAT_1012c0e80;
  fVar2 = fVar2 * DAT_1012c0e84;
  fVar3 = fVar3 * DAT_1012c0e88;
  fVar5 = DAT_1012c0e8c * 1.0;
  *param_3 = fVar1;
  param_3[1] = fVar2;
  param_3[2] = fVar3;
  param_3[3] = fVar5;
  *param_3 = fVar1 + *param_2;
  param_3[1] = fVar2 + param_2[1];
  param_3[2] = fVar3 + param_2[2];
  param_3[3] = fVar5 + param_2[3];
  return;
}

