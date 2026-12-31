// hkpVehicleRayCastWheelCollide::castSingleWheel(hkpVehicleInstance::WheelInfo const&, hkpWorldRayCastOutput&) const  Linux 0x133fd40

/* hkpVehicleRayCastWheelCollide::castSingleWheel(hkpVehicleInstance::WheelInfo const&,
   hkpWorldRayCastOutput&) const */

void __thiscall
hkpVehicleRayCastWheelCollide::castSingleWheel
          (hkpVehicleRayCastWheelCollide *this,WheelInfo *param_1,hkpWorldRayCastOutput *param_2)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  local_38 = *(undefined8 *)(param_1 + 0x50);
  uStack_30 = *(undefined8 *)(param_1 + 0x58);
  local_18 = 1;
  local_10 = 0;
  local_14 = *(undefined4 *)(this + 0x10);
  local_28 = *(undefined8 *)(param_1 + 0x60);
  uStack_20 = *(undefined8 *)(param_1 + 0x68);
  hkpAabbPhantom::castRay
            (*(hkpAabbPhantom **)(this + 0x18),(hkpWorldRayCastInput *)&local_38,param_2);
  return;
}

