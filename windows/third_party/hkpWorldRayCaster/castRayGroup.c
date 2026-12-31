// hkpWorldRayCaster::castRayGroup(hkpBroadPhase const&, hkpWorldRayCastInput const*, int, hkpCollisionFilter const*, hkpRayHitCollector*, int)  Windows 0x779990

void FUN_00779990(int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5,int param_6
                 )

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iStack_44;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "TtRayCastGroup";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  if (param_2[4] <= *param_2) {
    local_30 = param_2[4];
  }
  else {
    local_30 = *param_2;
  }
  if (param_2[5] <= param_2[1]) {
    local_2c = param_2[5];
  }
  else {
    local_2c = param_2[1];
  }
  if (param_2[6] <= param_2[2]) {
    local_28 = param_2[6];
  }
  else {
    local_28 = param_2[2];
  }
  if (param_2[7] <= param_2[3]) {
    local_24 = param_2[7];
  }
  else {
    local_24 = param_2[3];
  }
  if (*param_2 <= param_2[4]) {
    local_20 = param_2[4];
  }
  else {
    local_20 = *param_2;
  }
  if (param_2[1] <= param_2[5]) {
    local_1c = param_2[5];
  }
  else {
    local_1c = param_2[1];
  }
  if (param_2[2] <= param_2[6]) {
    local_18 = param_2[6];
  }
  else {
    local_18 = param_2[2];
  }
  if (param_2[3] <= param_2[7]) {
    local_14 = param_2[7];
  }
  else {
    local_14 = param_2[3];
  }
  iVar9 = param_3 + -2;
  if (-1 < iVar9) {
    pfVar6 = param_2 + 0x12;
    pfVar8 = param_2;
    do {
      pfVar8 = pfVar8 + 0xc;
      if (pfVar6[-2] <= local_30) {
        local_30 = pfVar6[-2];
      }
      if (pfVar6[-1] <= local_2c) {
        local_2c = pfVar6[-1];
      }
      if (*pfVar6 <= local_28) {
        local_28 = *pfVar6;
      }
      if (pfVar6[1] <= local_24) {
        local_24 = pfVar6[1];
      }
      if (*pfVar8 <= local_30) {
        local_30 = *pfVar8;
      }
      if (pfVar6[-5] <= local_2c) {
        local_2c = pfVar6[-5];
      }
      if (pfVar6[-4] <= local_28) {
        local_28 = pfVar6[-4];
      }
      if (pfVar6[-3] <= local_24) {
        local_24 = pfVar6[-3];
      }
      if (local_20 <= pfVar6[-2]) {
        local_20 = pfVar6[-2];
      }
      if (local_1c <= pfVar6[-1]) {
        local_1c = pfVar6[-1];
      }
      if (local_18 <= *pfVar6) {
        local_18 = *pfVar6;
      }
      if (local_14 <= pfVar6[1]) {
        local_14 = pfVar6[1];
      }
      if (local_20 <= *pfVar8) {
        local_20 = *pfVar8;
      }
      if (local_1c <= pfVar6[-5]) {
        local_1c = pfVar6[-5];
      }
      if (local_18 <= pfVar6[-4]) {
        local_18 = pfVar6[-4];
      }
      if (local_14 <= pfVar6[-3]) {
        local_14 = pfVar6[-3];
      }
      pfVar6 = pfVar6 + 0xc;
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  }
  iVar9 = (**(code **)(*param_1 + 0x60))();
  piVar5 = TlsGetValue(DAT_02dad240);
  local_3c = piVar5[8];
  uVar7 = iVar9 + 0x10U & 0xfffffff0;
  uVar1 = local_3c + uVar7;
  if ((uint)piVar5[0xb] < uVar1) {
    local_3c = (**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar1;
  }
  (**(code **)(*param_1 + 0x68))(&local_30,local_3c);
  while (param_3 = param_3 + -1, -1 < param_3) {
    FUN_00779880(param_1,param_2,param_4,iStack_44,param_5);
    param_5 = param_5 + param_6;
    param_2 = param_2 + 0xc;
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = iStack_44;
  if (iStack_44 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iStack_44);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  return;
}

