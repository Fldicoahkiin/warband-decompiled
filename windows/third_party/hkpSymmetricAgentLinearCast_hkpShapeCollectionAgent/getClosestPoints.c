// hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x686020

void FUN_00686020(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined **local_e0;
  undefined4 local_dc;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_80 [20];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = -(float)param_3[0x14];
  puVar2 = param_3;
  puVar3 = local_80;
  for (iVar1 = 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_2c = -(float)param_3[0x15];
  local_28 = -(float)param_3[0x16];
  local_24 = -(float)param_3[0x17];
  local_d0 = param_3[0x14];
  local_dc = 0x7f7fffee;
  local_cc = param_3[0x15];
  local_c8 = param_3[0x16];
  local_c4 = param_3[0x17];
  local_c0 = param_4;
  local_e0 = hkpSymmetricAgentFlipCastCollector::vftable;
  if (param_5 == 0) {
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_b0 = hkpSymmetricAgentFlipCastCollector::vftable;
    local_ac = 0x7f7fffee;
    local_a0 = param_3[0x14];
    local_9c = param_3[0x15];
    local_98 = param_3[0x16];
    local_94 = param_3[0x17];
    local_90 = param_5;
    pppuVar4 = &local_b0;
  }
  FUN_0069b330(param_2,param_1,local_80,&local_e0,pppuVar4);
  return;
}

