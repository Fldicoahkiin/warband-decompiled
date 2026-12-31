// hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(hkStepInfo const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*)  Windows 0x7512a0

void __thiscall FUN_007512a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  undefined1 local_d0 [32];
  undefined1 *local_b0;
  int local_ac;
  undefined1 *local_a8;
  undefined1 local_a4 [68];
  undefined1 *local_60;
  int local_5c;
  undefined1 *local_58;
  undefined1 local_54 [80];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtDoVehicle";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_5c = (int)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  local_60 = local_54;
  local_58 = &DAT_80000010;
  local_ac = (int)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  local_a8 = &DAT_80000010;
  local_b0 = local_a4;
  FUN_00751060(param_2,param_3,local_d0,&local_60,&local_b0);
  FUN_00750d40(param_2,local_d0,&local_60,&local_b0);
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar3 = local_a8;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)local_a8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_b0,(int)puVar3 * 4,0x18);
  }
  puVar3 = local_58;
  if (-1 < (int)local_58) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_60,(int)puVar3 * 4,0x18);
  }
  return;
}

