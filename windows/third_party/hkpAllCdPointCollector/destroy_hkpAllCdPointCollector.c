// hkpAllCdPointCollector::~hkpAllCdPointCollector()  Windows 0x456040

undefined4 * __thiscall FUN_00456040(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  
  *param_1 = hkpAllCdPointCollector::vftable;
  uVar1 = param_1[6];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[4],(uVar1 & 0x3fffffff) * 0x30,0x18);
  }
  *param_1 = hkpCdPointCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x94)) {
      FUN_00645620(0xb,param_1,0x20);
      return param_1;
    }
    *(int *)((int)pvVar2 + 0x94) = *(int *)((int)pvVar2 + 0x94) + 1;
    *param_1 = *(undefined4 *)((int)pvVar2 + 0x90);
    *(undefined4 **)((int)pvVar2 + 0x90) = param_1;
  }
  return param_1;
}

