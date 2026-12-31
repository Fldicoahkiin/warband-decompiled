// hkpVehicleRayCastWheelCollide::castSingleWheel(hkpVehicleInstance::WheelInfo const&, hkpWorldRayCastOutput&) const  macOS 0x10002ddb0

void FUN_10002ddb0(long param_1,long param_2)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  local_10 = 0;
  local_38 = *(undefined8 *)(param_2 + 0x50);
  uStack_30 = *(undefined8 *)(param_2 + 0x58);
  local_28 = *(undefined4 *)(param_2 + 0x60);
  uStack_24 = *(undefined4 *)(param_2 + 100);
  uStack_20 = *(undefined4 *)(param_2 + 0x68);
  uStack_1c = *(undefined4 *)(param_2 + 0x6c);
  local_18 = 1;
  local_14 = *(undefined4 *)(param_1 + 0x10);
  FUN_1007d19d0(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

