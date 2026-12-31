// FUN_006b39b0  Windows 0x6b39b0

void __thiscall FUN_006b39b0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar5 = DAT_0086b57c;
  fVar4 = DAT_0086b578;
  fVar3 = DAT_0086b574;
  fVar2 = DAT_0086b570;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x74);
  local_30 = *(float *)(iVar1 + 0x40) * (*param_2 + *(float *)(iVar1 + 0x20));
  local_2c = *(float *)(iVar1 + 0x44) * (*(float *)(iVar1 + 0x24) + param_2[1]);
  local_28 = *(float *)(iVar1 + 0x48) * (*(float *)(iVar1 + 0x28) + param_2[2]);
  local_24 = (*(float *)(iVar1 + 0x2c) + param_2[3]) * *(float *)(iVar1 + 0x4c);
  if (DAT_0086b570 <= local_30) {
    local_30 = DAT_0086b570;
  }
  if (DAT_0086b574 <= local_2c) {
    local_2c = DAT_0086b574;
  }
  if (DAT_0086b578 <= local_28) {
    local_28 = DAT_0086b578;
  }
  if (DAT_0086b57c <= local_24) {
    local_24 = DAT_0086b57c;
  }
  if (local_30 <= DAT_02dad250) {
    local_30 = DAT_02dad250;
  }
  if (local_2c <= DAT_02dad254) {
    local_2c = DAT_02dad254;
  }
  if (local_28 <= DAT_02dad258) {
    local_28 = DAT_02dad258;
  }
  if (local_24 <= DAT_02dad25c) {
    local_24 = DAT_02dad25c;
  }
  *(int *)(param_1 + 0x30) = (int)ROUND(local_30);
  *(int *)(param_1 + 0x34) = (int)ROUND(local_2c);
  *(int *)(param_1 + 0x38) = (int)ROUND(local_28);
  *(int *)(param_1 + 0x3c) = (int)ROUND(local_24);
  local_30 = *(float *)(iVar1 + 0x40) * (*(float *)(iVar1 + 0x30) + param_2[4]);
  local_2c = *(float *)(iVar1 + 0x44) * (param_2[5] + *(float *)(iVar1 + 0x34));
  local_28 = *(float *)(iVar1 + 0x48) * (param_2[6] + *(float *)(iVar1 + 0x38));
  local_24 = (param_2[7] + *(float *)(iVar1 + 0x3c)) * *(float *)(iVar1 + 0x4c);
  if (fVar2 <= local_30) {
    local_30 = fVar2;
  }
  if (fVar3 <= local_2c) {
    local_2c = fVar3;
  }
  if (fVar4 <= local_28) {
    local_28 = fVar4;
  }
  if (fVar5 <= local_24) {
    local_24 = fVar5;
  }
  if (local_30 <= DAT_02dad250) {
    local_30 = DAT_02dad250;
  }
  if (local_2c <= DAT_02dad254) {
    local_2c = DAT_02dad254;
  }
  if (local_28 <= DAT_02dad258) {
    local_28 = DAT_02dad258;
  }
  if (local_24 <= DAT_02dad25c) {
    local_24 = DAT_02dad25c;
  }
  *(int *)(param_1 + 0x40) = (int)ROUND(local_30);
  *(int *)(param_1 + 0x44) = (int)ROUND(local_2c);
  *(int *)(param_1 + 0x48) = (int)ROUND(local_28);
  *(int *)(param_1 + 0x4c) = (int)ROUND(local_24);
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  return;
}

