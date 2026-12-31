// hkpCharacterProxy::checkSupport(hkVector4f const&, hkpSurfaceInfo&)  Linux 0x131c200

/* hkpCharacterProxy::checkSupport(hkVector4f const&, hkpSurfaceInfo&) */

void __thiscall
hkpCharacterProxy::checkSupport(hkpCharacterProxy *this,hkVector4f *param_1,hkpSurfaceInfo *param_2)

{
  undefined **local_228;
  undefined4 local_220;
  undefined1 *local_218;
  undefined4 local_210;
  int local_20c;
  undefined1 local_208 [512];
  
  local_220 = 0x7f7fffee;
  local_210 = 0;
  local_20c = -0x7ffffff8;
  local_218 = local_208;
  local_228 = &PTR__hkpAllCdPointCollector_019bd7f0;
  checkSupportWithCollector(this,param_1,param_2,(hkpAllCdPointCollector *)&local_228);
  local_228 = &PTR__hkpAllCdPointCollector_019bd7f0;
  local_210 = 0;
  if (-1 < local_20c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_218,local_20c << 6);
  }
  return;
}

