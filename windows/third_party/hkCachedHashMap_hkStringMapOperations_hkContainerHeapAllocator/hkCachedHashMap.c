// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::hkCachedHashMap(hkStringMapOperations)  Windows 0x756240

undefined4 * __fastcall FUN_00756240(undefined4 *param_1)

{
  void *_Dst;
  
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0(0xc0,0x18);
  *param_1 = _Dst;
  _memset(_Dst,0xff,0x40);
  param_1[1] = 0;
  param_1[2] = 0xf;
  return param_1;
}

