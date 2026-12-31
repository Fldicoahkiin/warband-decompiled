// hkpSimulation::reCollideAfterStepFailure()  Windows 0x6ba970

int __fastcall FUN_006ba970(int *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_006aaf70(0,1);
  if (param_1[10] == 3) {
    local_20 = (float)param_1[5];
    local_24 = (float)param_1[6];
    local_18 = local_24 - local_20;
    local_1c = local_24;
    if (local_18 == 0.0) {
      local_14 = 0.0;
      goto LAB_006baa0d;
    }
  }
  else {
    local_24 = (float)param_1[6];
    local_1c = (float)param_1[7] + (float)param_1[6];
    local_18 = local_1c - local_24;
    local_20 = local_24;
    if (local_18 == 0.0) {
      local_14 = 0.0;
      goto LAB_006baa0d;
    }
  }
  local_14 = 1.0 / local_18;
LAB_006baa0d:
  (**(code **)(*param_1 + 0x34))(&local_20);
  if (*(int *)(DAT_02dad1f0 + 4) == 1) {
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0083b1d0;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return param_1[10];
  }
  if (param_1[10] == 2) {
    param_1[6] = (int)((float)param_1[7] + (float)param_1[6]);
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
  }
  param_1[10] = 0;
  return 0;
}

