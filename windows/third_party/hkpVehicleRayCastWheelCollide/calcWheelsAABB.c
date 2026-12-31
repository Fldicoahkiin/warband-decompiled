// hkpVehicleRayCastWheelCollide::calcWheelsAABB(hkpVehicleInstance const*, hkAabb&) const  Windows 0x752c20

void __thiscall FUN_00752c20(int param_1,int param_2,undefined4 param_3)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  
  local_40 = *(undefined4 *)(param_2 + 0x50);
  local_3c = *(undefined4 *)(param_2 + 0x54);
  local_20 = 1;
  local_38 = *(undefined4 *)(param_2 + 0x58);
  local_34 = *(undefined4 *)(param_2 + 0x5c);
  local_30 = *(undefined4 *)(param_2 + 0x60);
  local_2c = *(undefined4 *)(param_2 + 100);
  local_28 = *(undefined4 *)(param_2 + 0x68);
  local_24 = *(undefined4 *)(param_2 + 0x6c);
  local_1c = *(undefined4 *)(param_1 + 0xc);
  FUN_006c2610(&local_40,param_3);
  return;
}

