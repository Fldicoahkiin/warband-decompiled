// hkpClosestCdPointCollector::~hkpClosestCdPointCollector()  Windows 0x68d840

undefined4 * __thiscall FUN_0068d840(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  
  *param_1 = hkpCdPointCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x5c)) {
      FUN_00645620(4,param_1,0x20);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x58);
    *(undefined4 **)((int)pvVar1 + 0x58) = param_1;
  }
  return param_1;
}

