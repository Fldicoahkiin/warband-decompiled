// hkpVehicleLinearCastWheelCollide::castSingleWheel(hkpVehicleInstance const*, unsigned char, hkpRootCdPoint&) const  Windows 0x74e340

void __thiscall
FUN_0074e340(int param_1,undefined1 *param_2,undefined4 param_3,byte param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined **local_a0;
  undefined4 local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [28];
  undefined4 local_44;
  
  iVar1 = (uint)param_4 * 0x60 + *(int *)(param_1 + 0x10);
  FUN_007454f0(*(undefined4 *)(iVar1 + 4),iVar1 + 0x10,0);
  local_44 = *(undefined4 *)(param_1 + 0xc);
  local_c0 = *(undefined4 *)(iVar1 + 0x50);
  local_bc = *(undefined4 *)(iVar1 + 0x54);
  local_b8 = *(undefined4 *)(iVar1 + 0x58);
  local_b4 = *(undefined4 *)(iVar1 + 0x5c);
  local_a0 = hkpClosestCdPointCollector::vftable;
  local_70 = 0;
  local_b0 = *(undefined4 *)(param_1 + 0x2c);
  local_ac = *(undefined4 *)(param_1 + 0x30);
  local_74 = 0x7f7fffee;
  local_9c = 0x7f7fffee;
  FUN_006c2980(local_60,&local_c0,&local_a0,0);
  if (local_70 == 0) {
    *param_2 = 0;
    return;
  }
  *param_5 = local_90;
  param_5[1] = local_8c;
  param_5[2] = local_88;
  param_5[3] = local_84;
  param_5[4] = local_80;
  param_5[5] = local_7c;
  param_5[6] = local_78;
  param_5[7] = local_74;
  param_5[8] = local_70;
  param_5[9] = local_6c;
  param_5[10] = local_68;
  param_5[0xb] = local_64;
  *param_2 = 1;
  return;
}

