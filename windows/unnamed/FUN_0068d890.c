// FUN_0068d890  Windows 0x68d890

undefined4 * __thiscall FUN_0068d890(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  
  *param_1 = hkpCdPointCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x54)) {
      FUN_00645620(3,param_1,0x20);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x54) = *(int *)((int)pvVar1 + 0x54) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x50);
    *(undefined4 **)((int)pvVar1 + 0x50) = param_1;
  }
  return param_1;
}

