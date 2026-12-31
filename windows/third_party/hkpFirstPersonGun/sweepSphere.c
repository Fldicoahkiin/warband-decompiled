// hkpFirstPersonGun::sweepSphere(hkpWorld const*, hkVector4f const&, float, hkVector4f const&, hkpFirstPersonGun::SweepSphereOut&)  Windows 0x747850

undefined4
FUN_00747850(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  LPVOID this;
  void *this_00;
  undefined4 *puVar1;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined **local_c0;
  undefined4 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_60 [92];
  
  this = TlsGetValue(DAT_02dad240);
  this_00 = (void *)FUN_00645ab0(this,0x20,0x28);
  *(undefined2 *)((int)this_00 + 4) = 0x20;
  puVar1 = (undefined4 *)FUN_0066c4e0(this_00,param_3);
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d4 = 0;
  local_100 = 0x3f800000;
  local_ec = 0x3f800000;
  local_d8 = 0x3f800000;
  local_d0 = *param_2;
  local_cc = param_2[1];
  local_c8 = param_2[2];
  local_c4 = param_2[3];
  FUN_007454f0(puVar1,&local_100,0);
  local_94 = 0x7f7fffee;
  local_bc = 0x7f7fffee;
  local_70 = 0x34000000;
  local_6c = 0x34000000;
  local_80 = *param_4;
  local_7c = param_4[1];
  local_78 = param_4[2];
  local_c0 = hkpClosestCdPointCollector::vftable;
  local_90 = 0;
  local_74 = param_4[3];
  FUN_006a7350(local_60,&local_80,&local_c0,0);
  FUN_00644830(puVar1);
  if (local_90 == 0) {
    param_5[9] = 0;
    *param_5 = *param_4;
    param_5[1] = param_4[1];
    param_5[2] = param_4[2];
    param_5[3] = param_4[3];
    param_5[4] = DAT_02dad250;
    param_5[5] = DAT_02dad254;
    param_5[6] = DAT_02dad258;
    param_5[8] = 0xffffffff;
    return 1;
  }
  *param_5 = local_b0;
  param_5[1] = local_ac;
  param_5[2] = local_a8;
  param_5[3] = local_a4;
  param_5[4] = local_a0;
  param_5[5] = local_9c;
  param_5[6] = local_98;
  param_5[7] = local_94;
  if (*(char *)(local_88 + 0x18) == '\x01') {
    param_5[9] = *(char *)(local_88 + 0x10) + local_88;
    param_5[8] = local_84;
    return 0;
  }
  param_5[9] = 0;
  param_5[8] = local_84;
  return 0;
}

