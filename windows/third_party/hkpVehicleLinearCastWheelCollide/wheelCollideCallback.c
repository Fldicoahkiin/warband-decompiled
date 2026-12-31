// hkpVehicleLinearCastWheelCollide::wheelCollideCallback(hkpVehicleInstance const*, unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&)  Windows 0x74e4c0

void __thiscall thunk_FUN_0074e250(int param_1,undefined4 param_2,byte param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  
  iVar1 = (uint)param_3 * 0x60 + 0x10 + *(int *)(param_1 + 0x10);
  FUN_006461e0(iVar1,param_4);
  uStack_18 = 0;
  FUN_00646150(iVar1,auStack_20);
  *param_4 = uStack_30;
  param_4[1] = uStack_2c;
  param_4[2] = uStack_28;
  param_4[3] = uStack_24;
  return;
}

