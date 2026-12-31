// hkpVehicleInstance::updateBeforeCollisionDetection()  Windows 0x74f550

void __fastcall FUN_0074f550(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_8;
  int local_4;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtUpdateBeforeCD";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar7 = *(int *)(param_1 + 0x18) + 0xf0;
  local_8 = 0;
  if ('\0' < *(char *)(*(int *)(param_1 + 0x1c) + 0x20)) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x34) + 8);
    local_14 = 0;
    local_4 = 0;
    local_10 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x48) + local_10;
      FUN_00646270(iVar7,local_14 + 0x10 + iVar6);
      FUN_00646150(iVar7,*(int *)(*(int *)(param_1 + 0x34) + 8) + local_14);
      iVar6 = *(int *)(*(int *)(param_1 + 0x34) + 8);
      fVar4 = *(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + local_4) +
              *(float *)(local_14 + 0x20 + iVar6);
      local_10 = local_10 + 0xe0;
      local_14 = local_14 + 0x30;
      local_4 = local_4 + 0x28;
      local_8 = local_8 + 1;
      iVar2 = *(int *)(param_1 + 0x1c);
      *(float *)(iVar8 + 0x60) = *(float *)(iVar8 + 0x50) + fVar4 * *(float *)(iVar8 + 0x80);
      *(float *)(iVar8 + 100) = *(float *)(iVar8 + 0x84) * fVar4 + *(float *)(iVar8 + 0x54);
      *(float *)(iVar8 + 0x68) = *(float *)(iVar8 + 0x88) * fVar4 + *(float *)(iVar8 + 0x58);
      *(float *)(iVar8 + 0x6c) = fVar4 * *(float *)(iVar8 + 0x8c) + *(float *)(iVar8 + 0x5c);
    } while (local_8 < *(char *)(iVar2 + 0x20));
  }
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(param_1);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

