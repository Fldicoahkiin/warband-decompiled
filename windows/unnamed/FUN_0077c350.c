// FUN_0077c350  Windows 0x77c350

void FUN_0077c350(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if ((uint)param_1[0xc] < (uint)param_1[8]) {
    iVar3 = *(int *)(*(char *)(param_1 + 4) + 8 + (int)param_1);
    (**(code **)(*(int *)*param_1 + 0x1c))(param_1[2],0,&local_30);
    iVar3 = *(int *)(iVar3 + 0x74);
    local_70 = *(float *)(iVar3 + 0x40) * (*(float *)(iVar3 + 0x20) + local_30);
    local_6c = (*(float *)(iVar3 + 0x24) + local_2c) * *(float *)(iVar3 + 0x44);
    local_68 = *(float *)(iVar3 + 0x48) * (*(float *)(iVar3 + 0x28) + local_28);
    if (DAT_0086b570 <= local_70) {
      local_70 = DAT_0086b570;
    }
    if (DAT_0086b574 <= local_6c) {
      local_6c = DAT_0086b574;
    }
    if (DAT_0086b578 <= local_68) {
      local_68 = DAT_0086b578;
    }
    if (local_70 <= DAT_02dad250) {
      local_70 = DAT_02dad250;
    }
    if (local_6c <= DAT_02dad254) {
      local_6c = DAT_02dad254;
    }
    if (local_68 <= DAT_02dad258) {
      local_68 = DAT_02dad258;
    }
    local_50 = (int)ROUND(local_70);
    local_4c = (int)ROUND(local_6c);
    local_48 = (int)ROUND(local_68);
    local_70 = *(float *)(iVar3 + 0x40) * (fStack_20 + *(float *)(iVar3 + 0x30));
    local_6c = (*(float *)(iVar3 + 0x34) + fStack_1c) * *(float *)(iVar3 + 0x44);
    local_68 = *(float *)(iVar3 + 0x48) * (*(float *)(iVar3 + 0x38) + fStack_18);
    local_64 = *(float *)(iVar3 + 0x4c) * (*(float *)(iVar3 + 0x3c) + fStack_14);
    if (DAT_0086b570 <= local_70) {
      local_70 = DAT_0086b570;
    }
    if (DAT_0086b574 <= local_6c) {
      local_6c = DAT_0086b574;
    }
    if (DAT_0086b578 <= local_68) {
      local_68 = DAT_0086b578;
    }
    if (DAT_0086b57c <= local_64) {
      local_64 = DAT_0086b57c;
    }
    if (local_70 <= DAT_02dad250) {
      local_70 = DAT_02dad250;
    }
    if (local_6c <= DAT_02dad254) {
      local_6c = DAT_02dad254;
    }
    if (local_68 <= DAT_02dad258) {
      local_68 = DAT_02dad258;
    }
    if (local_64 <= DAT_02dad25c) {
      local_64 = DAT_02dad25c;
    }
    local_40 = (int)ROUND(local_70);
    local_3c = (int)ROUND(local_6c);
    local_38 = (int)ROUND(local_68);
    local_44 = 0;
    local_34 = (int)ROUND(local_64) & 0xff000000;
  }
  else {
    FUN_006ba800((int)&local_50,(int)(param_1 + 8));
  }
  iVar3 = local_50 * 2;
  iVar4 = local_4c * 2;
  iVar5 = local_48 * 2;
  iVar6 = local_44 * 2;
  local_58 = local_38 * 2;
  local_54 = local_34 * 2;
  local_70 = 9.18369e-41;
  local_6c = 9.18369e-41;
  local_68 = 9.18369e-41;
  local_64 = 9.18369e-41;
  local_50 = local_40 * 2;
  local_4c = local_3c * 2;
  local_48 = local_58;
  local_44 = local_54;
  local_60 = local_40 * 2;
  local_5c = local_3c * 2;
  iVar7 = 0;
  do {
    if ((int)(uint)*(ushort *)((int)&local_50 + iVar7) <
        (int)(0xffff - (uint)*(ushort *)((int)&local_70 + iVar7))) {
      sVar8 = *(ushort *)((int)&local_70 + iVar7) + *(ushort *)((int)&local_50 + iVar7);
    }
    else {
      sVar8 = -1;
    }
    uVar1 = *(ushort *)((int)&local_50 + iVar7 + 2);
    *(short *)((int)&local_60 + iVar7) = sVar8;
    uVar2 = *(ushort *)((int)&local_70 + iVar7 + 2);
    if ((int)(uint)uVar1 < (int)(0xffff - (uint)uVar2)) {
      sVar8 = uVar2 + uVar1;
    }
    else {
      sVar8 = -1;
    }
    uVar1 = *(ushort *)((int)&local_4c + iVar7);
    *(short *)((int)&local_60 + iVar7 + 2) = sVar8;
    if ((int)(uint)uVar1 < (int)(0xffff - (uint)*(ushort *)((int)&local_6c + iVar7))) {
      sVar8 = *(ushort *)((int)&local_6c + iVar7) + uVar1;
    }
    else {
      sVar8 = -1;
    }
    uVar1 = *(ushort *)((int)&local_4c + iVar7 + 2);
    *(short *)((int)&local_5c + iVar7) = sVar8;
    uVar2 = *(ushort *)((int)&local_6c + iVar7 + 2);
    if ((int)(uint)uVar1 < (int)(0xffff - (uint)uVar2)) {
      sVar8 = uVar2 + uVar1;
    }
    else {
      sVar8 = -1;
    }
    *(short *)((int)&local_5c + iVar7 + 2) = sVar8;
    iVar7 = iVar7 + 8;
  } while (iVar7 < 0x10);
  local_70 = (float)CONCAT22((short)((uint)iVar4 >> 0x10),(short)((uint)iVar3 >> 0x10));
  local_6c = (float)CONCAT22((short)((uint)iVar6 >> 0x10),(short)((uint)iVar5 >> 0x10));
  local_68 = (float)CONCAT22((short)((uint)local_5c >> 0x10),(short)((uint)local_60 >> 0x10));
  local_64 = (float)CONCAT22((short)((uint)local_54 >> 0x10),(short)((uint)local_58 >> 0x10));
  *param_2 = local_70;
  param_2[1] = local_6c;
  param_2[2] = local_68;
  param_2[3] = local_64;
  return;
}

