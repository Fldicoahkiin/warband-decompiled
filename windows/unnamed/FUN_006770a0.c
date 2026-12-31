// FUN_006770a0  Windows 0x6770a0

/* WARNING: Removing unreachable block (ram,0x00677220) */
/* WARNING: Removing unreachable block (ram,0x00677252) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006770a0(undefined1 *param_1,float *param_2,int param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float fStack_4c;
  float fStack_44;
  float fStack_3c;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_24;
  
  piVar5 = (int *)FUN_00676a70();
  fVar1 = *(float *)(param_3 + 0x20);
  param_2[4] = fVar1 + param_2[4];
  param_2[5] = param_2[5] + fVar1;
  param_2[6] = param_2[6] + fVar1;
  param_2[7] = fVar1 + param_2[7];
  *param_2 = *param_2 - fVar1;
  param_2[1] = param_2[1] - fVar1;
  param_2[2] = param_2[2] - fVar1;
  param_2[3] = param_2[3] - fVar1;
  (**(code **)(*piVar5 + 0x1c))(&DAT_02dad200,0,&local_30);
  if (fStack_3c <= *param_2) {
    fStack_3c = *param_2;
  }
  *param_2 = fStack_3c;
  param_2[1] = param_2[1];
  if (fStack_34 <= param_2[2]) {
    fStack_34 = param_2[2];
  }
  param_2[2] = fStack_34;
  param_2[3] = param_2[3];
  if (param_2[4] <= fStack_2c) {
    fStack_2c = param_2[4];
  }
  param_2[4] = fStack_2c;
  param_2[5] = param_2[5];
  if (param_2[6] <= fStack_24) {
    fStack_24 = param_2[6];
  }
  param_2[6] = fStack_24;
  param_2[7] = param_2[7];
  fVar4 = _DAT_008672f8;
  fVar1 = _DAT_008672f0;
  if (!((param_2[2] < param_2[6] && param_2[1] < param_2[5]) && *param_2 < param_2[4])) {
    *param_1 = 0;
    return;
  }
  fVar2 = (float)(piVar5[4] + -2);
  fVar3 = (float)(piVar5[5] + -2);
  fStack_4c = (float)piVar5[0xc] * (*param_2 + (float)piVar5[0x10]);
  fStack_44 = (float)piVar5[0xe] * ((float)piVar5[0x12] + param_2[2]);
  if (fVar2 <= fStack_4c) {
    fStack_4c = fVar2;
  }
  if (fVar3 <= fStack_44) {
    fStack_44 = fVar3;
  }
  if (fStack_4c <= 0.0) {
    fStack_4c = 0.0;
  }
  if (fStack_44 <= 0.0) {
    fStack_44 = 0.0;
  }
  fStack_44 = _DAT_008672f8 + fStack_44;
  *param_4 = (uint)(_DAT_008672f0 + fStack_4c) >> 7 & 0xffff;
  *param_6 = (uint)fStack_44 >> 7 & 0xffff;
  fStack_4c = (float)piVar5[0xc] * (param_2[4] + (float)piVar5[0x10]);
  fStack_44 = (float)piVar5[0xe] * ((float)piVar5[0x12] + param_2[6]);
  if (fVar2 <= fStack_4c) {
    fStack_4c = fVar2;
  }
  if (fVar3 <= fStack_44) {
    fStack_44 = fVar3;
  }
  if (fStack_4c <= 0.0) {
    fStack_4c = 0.0;
  }
  if (fStack_44 <= 0.0) {
    fStack_44 = 0.0;
  }
  *param_5 = (uint)(fVar1 + fStack_4c) >> 7 & 0xffff;
  *param_7 = (uint)(fVar4 + fStack_44) >> 7 & 0xffff;
  *param_1 = 1;
  return;
}

