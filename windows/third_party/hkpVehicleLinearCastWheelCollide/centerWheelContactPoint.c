// hkpVehicleLinearCastWheelCollide::centerWheelContactPoint(hkpVehicleInstance const*, unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  Windows 0x74e250

void __thiscall FUN_0074e250(int param_1,undefined4 param_2,byte param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined4 local_18;
  
  iVar1 = (uint)param_3 * 0x60 + 0x10 + *(int *)(param_1 + 0x10);
  FUN_006461e0(iVar1,param_4);
  local_18 = 0;
  FUN_00646150(iVar1,local_20);
  *param_4 = local_30;
  param_4[1] = local_2c;
  param_4[2] = local_28;
  param_4[3] = local_24;
  return;
}

