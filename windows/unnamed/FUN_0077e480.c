// FUN_0077e480  Windows 0x77e480

undefined4 * __thiscall FUN_0077e480(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  
  *param_1 = hkpBroadPhaseCastCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 100)) {
      FUN_00645620(5,param_1,2);
      return param_1;
    }
    *(int *)((int)pvVar1 + 100) = *(int *)((int)pvVar1 + 100) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x60);
    *(undefined4 **)((int)pvVar1 + 0x60) = param_1;
  }
  return param_1;
}

