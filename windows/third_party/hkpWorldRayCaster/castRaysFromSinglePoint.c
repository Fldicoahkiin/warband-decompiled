// hkpWorldRayCaster::castRaysFromSinglePoint(hkpBroadPhase const&, hkpWorldRayCastInput const*, int, hkpCollisionFilter const*, char const*, hkpRayHitCollector*, int)  Windows 0x779d20

void __thiscall
FUN_00779d20(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCastFSP";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(param_1 + 4) = param_3;
  if (param_5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_5 + 0x14;
  }
  *(int *)(param_1 + 8) = iVar4;
  *(undefined4 *)(param_1 + 0xc) = param_7;
  *(undefined4 *)(param_1 + 0x10) = param_8;
  if (*(char *)(param_3 + 8) == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else if (param_5 == 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    *(int *)(param_1 + 0x44) = param_5 + 0x10;
  }
  local_30 = *param_3;
  local_2c = param_3[1];
  local_1c = param_3 + 4;
  local_28 = param_3[2];
  local_14 = param_6;
  local_24 = param_3[3];
  local_20 = param_4;
  local_18 = 0x30;
  (**(code **)(*param_2 + 0x5c))(&local_30,param_1,0);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

