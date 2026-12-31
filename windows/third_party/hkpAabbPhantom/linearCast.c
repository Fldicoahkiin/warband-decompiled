// hkpAabbPhantom::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*) const  Windows 0x6c2980

void __thiscall
FUN_006c2980(int param_1,int *param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  char *pcVar6;
  float10 fVar7;
  int local_b0;
  undefined1 local_a9;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int *local_84;
  undefined1 local_80 [4];
  float local_7c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TthkpAabbPhantom::linearCast";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar2 = param_2[2];
  local_a0 = *param_3 - *(float *)(iVar2 + 0x30);
  local_9c = param_3[1] - *(float *)(iVar2 + 0x34);
  local_98 = param_3[2] - *(float *)(iVar2 + 0x38);
  local_94 = param_3[3] - *(float *)(iVar2 + 0x3c);
  local_20 = 1.1920929e-07;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x74);
  FUN_00741190(iVar2);
  local_18 = *(undefined4 *)(iVar2 + 0x6c);
  local_30 = local_a0;
  local_2c = local_9c;
  local_28 = local_98;
  local_24 = local_94;
  fVar7 = (float10)FUN_00623ff0();
  local_1c = (float)fVar7;
  local_b0 = 0;
  local_7c = param_3[5];
  local_20 = param_3[4];
  local_a8 = *(int *)(*(int *)(param_1 + 8) + 0x7c);
  local_a4 = *(int *)(param_1 + 0xc4);
  if (0 < local_a4) {
    local_84 = (int *)(*(int *)(*(int *)(param_1 + 8) + 0x78) + 8);
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0xc0) + local_b0 * 4);
      pcVar6 = (char *)(**(code **)(*local_84 + 4))(&local_a9,param_2,piVar3);
      if (((*piVar3 != 0) && (*pcVar6 != '\0')) && (piVar3 != param_2)) {
        (**(code **)(local_a8 + 0x9ac +
                    (uint)*(byte *)((*(int *)(*param_2 + 0xc) + 0xd) * 0x20 +
                                    *(int *)(*piVar3 + 0xc) + local_a8) * 0x14))
                  (param_2,piVar3,local_80,param_4,param_5);
      }
      local_b0 = local_b0 + 1;
    } while (local_b0 < local_a4);
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

