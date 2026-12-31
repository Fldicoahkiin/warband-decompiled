// hkpSimulation::collide()  Windows 0x6bad80

undefined4 __fastcall FUN_006bad80(int *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtPhysics";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (param_1[10] != 0) {
    uVar4 = FUN_006ba970();
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0083b1d0;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return uVar4;
  }
  local_20 = (float)param_1[6];
  local_24 = (float)param_1[6] + (float)param_1[7];
  local_18 = local_24 - local_20;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  local_1c = local_24;
  (**(code **)(*param_1 + 0x34))(&local_20);
  if (*(int *)(DAT_02dad1f0 + 4) == 1) {
    param_1[10] = 2;
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0083b1d0;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return 2;
  }
  param_1[6] = (int)((float)param_1[6] + (float)param_1[7]);
  if (*(int *)(param_1[3] + 0x174) != 0) {
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = "TtPostCollideCB";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    FUN_006d0760(param_1[3],&local_24);
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0083b1d0;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
  }
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[10] = 0;
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return 0;
}

