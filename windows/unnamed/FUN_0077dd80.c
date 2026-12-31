// FUN_0077dd80  Windows 0x77dd80

undefined4 * __thiscall FUN_0077dd80(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  
  *param_1 = hkKdTreeBundleCastCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x74)) {
      FUN_00645620(7,param_1,2);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x74) = *(int *)((int)pvVar1 + 0x74) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x70);
    *(undefined4 **)((int)pvVar1 + 0x70) = param_1;
  }
  return param_1;
}

