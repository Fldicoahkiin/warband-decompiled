// hkpCharacterProxy::integrate(hkStepInfo const&, hkVector4f const&)  Linux 0x131f620

/* hkpCharacterProxy::integrate(hkStepInfo const&, hkVector4f const&) */

void __thiscall
hkpCharacterProxy::integrate(hkpCharacterProxy *this,hkStepInfo *param_1,hkVector4f *param_2)

{
  undefined **local_458;
  undefined4 local_450;
  undefined1 *local_448;
  undefined4 local_440;
  int local_43c;
  undefined1 local_438 [512];
  undefined **local_238;
  undefined4 local_230;
  undefined1 *local_228;
  undefined4 local_220;
  int local_21c;
  undefined1 local_218 [520];
  
  local_448 = local_438;
  local_228 = local_218;
  local_450 = 0x7f7fffee;
  local_440 = 0;
  local_43c = -0x7ffffff8;
  local_458 = &PTR__hkpAllCdPointCollector_019bd7f0;
  local_230 = 0x7f7fffee;
  local_238 = &PTR__hkpAllCdPointCollector_019bd7f0;
  local_220 = 0;
  local_21c = -0x7ffffff8;
  integrateImplementation
            (this,param_1,param_2,(hkpCharacterProxyIntegrateCommand *)0x0,
             (hkpAllCdPointCollector *)&local_458,(hkpAllCdPointCollector *)&local_238);
  local_238 = &PTR__hkpAllCdPointCollector_019bd7f0;
  local_220 = 0;
  if (-1 < local_21c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_228,local_21c << 6);
  }
  local_228 = (undefined1 *)0x0;
  local_440 = 0;
  local_21c = 0x80000000;
  local_238 = (undefined **)&DAT_0141d368;
  local_458 = &PTR__hkpAllCdPointCollector_019bd7f0;
  if (-1 < local_43c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_448,local_43c << 6);
  }
  return;
}

