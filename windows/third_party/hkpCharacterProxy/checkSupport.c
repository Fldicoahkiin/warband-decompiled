// hkpCharacterProxy::checkSupport(hkVector4f const&, hkpSurfaceInfo&)  Windows 0x740fd0

void FUN_00740fd0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined **local_1b0;
  undefined4 local_1ac;
  undefined1 *local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined1 local_190 [396];
  
  local_1a0 = local_190;
  local_1ac = 0x7f7fffee;
  local_1b0 = hkpAllCdPointCollector::vftable;
  local_198 = 0x80000008;
  local_19c = 0;
  FUN_0073f6e0(param_1,param_2,&local_1b0);
  local_1b0 = hkpAllCdPointCollector::vftable;
  if (-1 < (int)local_198) {
    uVar1 = local_198 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_1a0,uVar1 * 0x30,0x18);
  }
  return;
}

