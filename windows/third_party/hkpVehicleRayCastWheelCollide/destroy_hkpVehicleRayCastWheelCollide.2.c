// hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide()  Windows 0x752cd0

void __fastcall FUN_00752cd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = hkpVehicleRayCastWheelCollide::vftable;
  if (param_1[4] != 0) {
    if ((*(short *)(param_1 + 1) != 0) && (*(short *)(param_1[4] + 4) != 0)) {
      if (param_1 == (undefined4 *)0xffffffec) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = param_1 + 7;
      }
      FUN_006b3d90(puVar1);
    }
    FUN_00644830();
  }
  FUN_0074d9b0();
  *param_1 = hkBaseObject::vftable;
  return;
}

