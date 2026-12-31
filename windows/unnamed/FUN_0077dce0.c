// FUN_0077dce0  Windows 0x77dce0

undefined4 * __thiscall FUN_0077dce0(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  
  *param_1 = hkKdTreeCastCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x44)) {
      FUN_00645620(1,param_1,2);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x44) = *(int *)((int)pvVar1 + 0x44) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x40);
    *(undefined4 **)((int)pvVar1 + 0x40) = param_1;
  }
  return param_1;
}

