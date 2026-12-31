// hkpListShape::getAabb(hkTransformf const&, float, hkAabb&) const  Windows 0x66dbd0

void __thiscall FUN_0066dbd0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = 0;
  if (DAT_02dad250 < *(float *)(param_1 + 0x30)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (DAT_02dad254 < *(float *)(param_1 + 0x34)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 4;
  }
  if (DAT_02dad258 < *(float *)(param_1 + 0x38)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  if ((byte)(*(float *)(param_1 + 0x3c) <= DAT_02dad25c | bVar2 | bVar3 | bVar5) == 0xf) {
    FUN_0066d9a0();
  }
  *param_4 = 1.70141e+38;
  local_34 = 0;
  param_4[1] = 1.70141e+38;
  param_4[2] = 1.70141e+38;
  param_4[3] = 1.70141e+38;
  param_4[4] = -1.70141e+38;
  param_4[5] = -param_4[1];
  param_4[6] = -param_4[2];
  param_4[7] = -param_4[3];
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      (**(code **)(**(int **)(iVar4 + *(int *)(param_1 + 0x18)) + 0x1c))(param_2,param_3,&local_30);
      fVar1 = local_30;
      if (*param_4 < local_30) {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      fVar1 = fStack_2c;
      if (param_4[1] < fStack_2c) {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      fVar1 = fStack_28;
      if (param_4[2] < fStack_28) {
        fVar1 = param_4[2];
      }
      param_4[2] = fVar1;
      fVar1 = fStack_24;
      if (param_4[3] < fStack_24) {
        fVar1 = param_4[3];
      }
      param_4[3] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_4[4]) {
        fVar1 = param_4[4];
      }
      param_4[4] = fVar1;
      fVar1 = fStack_1c;
      if (fStack_1c < param_4[5]) {
        fVar1 = param_4[5];
      }
      param_4[5] = fVar1;
      fVar1 = fStack_18;
      if (fStack_18 < param_4[6]) {
        fVar1 = param_4[6];
      }
      param_4[6] = fVar1;
      fVar1 = fStack_14;
      if (fStack_14 < param_4[7]) {
        fVar1 = param_4[7];
      }
      local_34 = local_34 + 1;
      param_4[7] = fVar1;
      iVar4 = iVar4 + 0x10;
    } while (local_34 < *(int *)(param_1 + 0x1c));
  }
  return;
}

