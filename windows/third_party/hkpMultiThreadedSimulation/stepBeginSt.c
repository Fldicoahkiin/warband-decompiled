// hkpMultiThreadedSimulation::stepBeginSt(hkJobQueue*, float)  Windows 0x6cb470

void __thiscall FUN_006cb470(int param_1,undefined4 param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined2 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar5 = "LtPhysics";
    puVar5[3] = "StInit";
    uVar8 = rdtsc();
    puVar5[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 4;
  }
  *(undefined1 *)(param_1 + 0x68) = 1;
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  *(float *)(param_1 + 0x1c) = param_3;
  fVar2 = *(float *)(param_1 + 0x18);
  param_3 = param_3 + *(float *)(param_1 + 0x18);
  local_48 = param_3 - fVar2;
  if (local_48 == 0.0) {
    local_44 = 0.0;
  }
  else {
    local_44 = 1.0 / local_48;
  }
  iVar6 = *(int *)(param_1 + 0xc);
  *(float *)(iVar6 + 0x1c0) = fVar2;
  *(float *)(iVar6 + 0x1c4) = param_3;
  *(float *)(iVar6 + 0x1c8) = local_48;
  *(float *)(iVar6 + 0x1cc) = local_44;
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x74);
  *(float *)(iVar6 + 0x50) = fVar2;
  *(float *)(iVar6 + 0x54) = param_3;
  *(float *)(iVar6 + 0x58) = local_48;
  *(float *)(iVar6 + 0x5c) = local_44;
  local_50 = fVar2;
  local_4c = param_3;
  (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x4c) + 0x14))
            (*(int *)(param_1 + 0xc),&local_50);
  FUN_006c7800(*(undefined4 *)(param_1 + 0xc));
  FUN_007906c0();
  iVar6 = *(int *)(param_1 + 0xc);
  *(float *)(iVar6 + 0x1c0) = fVar2;
  *(float *)(iVar6 + 0x1c4) = param_3;
  *(float *)(iVar6 + 0x1c8) = local_50;
  *(float *)(iVar6 + 0x1cc) = local_4c;
  iVar6 = *(int *)(param_1 + 0xc);
  *(float *)(iVar6 + 0x2dc) = *(float *)(iVar6 + 0x2f0) * local_50;
  *(float *)(iVar6 + 0x2e0) = (float)*(int *)(iVar6 + 0x2e4) * local_4c;
  iVar7 = *(int *)(param_1 + 0xc);
  fVar2 = *(float *)(iVar6 + 0x2dc);
  *(float *)(iVar6 + 0x1e0) = fVar2 * *(float *)(iVar7 + 0x10);
  *(float *)(iVar6 + 0x1e4) = *(float *)(iVar7 + 0x14) * fVar2;
  *(float *)(iVar6 + 0x1e8) = *(float *)(iVar7 + 0x18) * fVar2;
  *(float *)(iVar6 + 0x1ec) = fVar2 * *(float *)(iVar7 + 0x1c);
  iVar7 = *(int *)(param_1 + 0xc);
  *(float *)(iVar6 + 0x1f0) = local_50 * *(float *)(iVar7 + 0x10);
  *(float *)(iVar6 + 500) = local_50 * *(float *)(iVar7 + 0x14);
  *(float *)(iVar6 + 0x1f8) = *(float *)(iVar7 + 0x18) * local_50;
  *(float *)(iVar6 + 0x1fc) = local_50 * *(float *)(iVar7 + 0x1c);
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x70);
  puVar5[0x39] = *(int *)(param_1 + 0xc) + 0x1c0;
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x74);
  FUN_00741190(iVar6);
  puVar5[0x30] = *(undefined4 *)(iVar6 + 0x50);
  puVar5[0x31] = *(undefined4 *)(iVar6 + 0x54);
  puVar5[0x32] = *(undefined4 *)(iVar6 + 0x58);
  puVar5[0x33] = *(undefined4 *)(iVar6 + 0x5c);
  puVar5[0x34] = *(undefined4 *)(iVar6 + 0x60);
  puVar5[0x35] = *(undefined4 *)(iVar6 + 100);
  *(undefined1 *)(puVar5 + 0x36) = *(undefined1 *)(iVar6 + 0x68);
  *(undefined1 *)((int)puVar5 + 0xd9) = *(undefined1 *)(iVar6 + 0x69);
  puVar5[0x37] = *(undefined4 *)(iVar6 + 0x6c);
  FUN_006bcc60(*(int *)(param_1 + 0xc) + 0x1d0,*(int *)(param_1 + 0xc) + 0x1c0);
  puVar5[0x38] = param_1;
  uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4);
  puVar5[0x3b] = &DAT_02daf1e0;
  puVar5[0x3a] = uVar3;
  *puVar5 = *(undefined4 *)(param_1 + 0xc);
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x2c);
  if (0 < iVar6) {
    if (*(char *)(*(int *)(param_1 + 0xc) + 0xac) != '\0') {
      pvVar9 = TlsGetValue(DAT_02dad244);
      puVar5 = *(undefined4 **)((int)pvVar9 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
        *puVar5 = "StActions";
        uVar8 = rdtsc();
        puVar5[1] = (int)uVar8;
        *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 3;
      }
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x94);
      *piVar1 = *piVar1 + -1;
      FUN_006bac50();
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x94);
      *piVar1 = *piVar1 + 1;
    }
    local_44 = -NAN;
    local_48 = (float)CONCAT13((char)((uint)local_48 >> 0x18),0x20000);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_2c = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x70);
    iStack_28 = iVar6;
    FUN_00759290(0,iVar6);
    FUN_00759290(1,iVar6);
    FUN_007593e0(&local_48,1);
  }
  iVar6 = *(int *)(param_1 + 0xc);
  *(char *)(iVar6 + 0x2f7) = *(char *)(iVar6 + 0x2f7) + '\x01';
  bVar4 = *(byte *)(iVar6 + 0x2f7);
  if ((bVar4 - 4 & 7) == 0) {
    *(byte *)(iVar6 + 0x2f5) = *(byte *)(iVar6 + 0x2f5) ^ 1;
  }
  if ((bVar4 & 7) == 0) {
    *(byte *)(iVar6 + 0x2f5) = *(byte *)(iVar6 + 0x2f5) ^ 2;
  }
  if ((bVar4 & 0xf) == 0) {
    *(undefined1 *)(iVar6 + 0x2f7) = 0;
    *(char *)(iVar6 + 0x2f6) = '\x01' - *(char *)(iVar6 + 0x2f6);
  }
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38);
  FUN_006a4e40();
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar5 = &DAT_007c0b54;
    uVar8 = rdtsc();
    puVar5[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 3;
  }
  return;
}

