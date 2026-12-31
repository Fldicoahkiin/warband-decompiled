// hkpVehicleLinearCastWheelCollide::centerWheelContactPoint(hkpVehicleInstance const*, unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  macOS 0x100026b70

void FUN_100026b70(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [8];
  undefined4 local_20;
  
  lVar1 = *(long *)(param_1 + 0x18) + 0x10 + param_3 * 0x60;
  FUN_1007fac60(local_28,lVar1,param_4);
  local_20 = 0;
  FUN_1007faba0(&local_38,lVar1,local_28);
  *param_4 = local_38;
  param_4[1] = uStack_30;
  return;
}

