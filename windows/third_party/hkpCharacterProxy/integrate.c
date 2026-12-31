// hkpCharacterProxy::integrate(hkStepInfo const&, hkVector4f const&)  Windows 0x740ed0

void FUN_00740ed0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined **local_350;
  undefined4 local_34c;
  undefined1 *local_340;
  undefined4 local_33c;
  uint local_338;
  undefined1 local_330 [384];
  undefined **local_1b0;
  undefined4 local_1ac;
  undefined1 *local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined1 local_190 [396];
  
  local_1ac = 0x7f7fffee;
  local_34c = 0x7f7fffee;
  local_1a0 = local_190;
  local_198 = 0x80000008;
  local_338 = 0x80000008;
  local_19c = 0;
  local_33c = 0;
  local_340 = local_330;
  local_1b0 = hkpAllCdPointCollector::vftable;
  local_350 = hkpAllCdPointCollector::vftable;
  FUN_0073eae0(param_1,param_2,&local_1b0,&local_350);
  local_350 = hkpAllCdPointCollector::vftable;
  if (-1 < (int)local_338) {
    uVar1 = local_338 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_340,uVar1 * 0x30,0x18);
  }
  local_350 = hkpCdPointCollector::vftable;
  local_1b0 = hkpAllCdPointCollector::vftable;
  if (-1 < (int)local_198) {
    uVar1 = local_198 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_1a0,uVar1 * 0x30,0x18);
  }
  return;
}

