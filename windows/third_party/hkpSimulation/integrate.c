// hkpSimulation::integrate(float)  Windows 0x6bb4b0

undefined4 __thiscall FUN_006bb4b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_29;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtPhysics";
    uVar2 = rdtsc();
    local_28 = (float)uVar2;
    puVar1[1] = local_28;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  iVar4 = FUN_006a65a0(*(int *)(param_1 + 0xc));
  pvVar3 = TlsGetValue(DAT_02dad240);
  if ((*(int *)((int)pvVar3 + 0x2c) - *(int *)((int)pvVar3 + 0x20)) + -0x10 < iVar4) {
    pcVar5 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_29,iVar4);
    if (*pcVar5 == '\0') {
      DAT_02dad1f0[1] = 1;
      *(undefined4 *)(param_1 + 0x28) = 1;
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_0083b1d0;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      return 1;
    }
  }
  local_28 = *(float *)(param_1 + 0x18);
  local_24 = *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x18);
  local_18 = local_24 - local_28;
  if (local_18 == 0.0) {
    fStack_14 = 0.0;
  }
  else {
    fStack_14 = 1.0 / local_18;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  *(float *)(iVar4 + 0x1c0) = local_28;
  *(float *)(iVar4 + 0x1c4) = local_24;
  *(float *)(iVar4 + 0x1c8) = local_18;
  *(float *)(iVar4 + 0x1cc) = fStack_14;
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x74);
  *(float *)(iVar4 + 0x50) = local_28;
  *(float *)(iVar4 + 0x54) = local_24;
  *(float *)(iVar4 + 0x58) = local_18;
  *(float *)(iVar4 + 0x5c) = fStack_14;
  local_20 = local_28;
  local_1c = local_24;
  (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x4c) + 0x10))
            (*(int *)(param_1 + 0xc),&local_20);
  FUN_006baf60(&local_20);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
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

