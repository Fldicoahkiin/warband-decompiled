// hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(hkStepInfo const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*)  macOS 0x100028e40

void FUN_100028e40(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 *local_108;
  int local_100;
  int local_fc;
  undefined1 local_f8 [64];
  undefined1 *local_b8;
  int local_b0;
  int local_ac;
  undefined1 local_a8 [64];
  undefined1 local_68 [32];
  undefined1 *local_48;
  undefined1 **local_40;
  undefined1 *local_38;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  local_38 = (undefined1 *)&local_108;
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtDoVehicle";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_b0 = (int)*(char *)(*(long *)(param_1 + 0x38) + 0x20);
  local_b8 = local_a8;
  local_ac = -0x7ffffff0;
  local_100 = (int)*(char *)(*(long *)(param_1 + 0x38) + 0x20);
  local_108 = local_f8;
  local_fc = -0x7ffffff0;
  FUN_1000289c0(param_1,param_2,param_3,local_68,&local_b8,&local_108);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtSimulateVehicle";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_48 = local_68;
  local_40 = &local_b8;
  (**(code **)(**(long **)(param_1 + 0x90) + 0x48))
            (*(long **)(param_1 + 0x90),param_1,param_2,&local_48,0);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_100 = 0;
  if (-1 < local_fc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_108,local_fc << 2);
  }
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_b8,local_ac << 2);
  }
  return;
}

