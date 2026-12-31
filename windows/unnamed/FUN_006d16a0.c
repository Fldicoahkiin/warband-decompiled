// FUN_006d16a0  Windows 0x6d16a0

undefined4 * __thiscall FUN_006d16a0(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  
  *param_1 = hkKdTreeCastCollector::vftable;
  if ((param_2 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x4c)) {
      FUN_00645620(2,param_1,2);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x4c) = *(int *)((int)pvVar1 + 0x4c) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x48);
    *(undefined4 **)((int)pvVar1 + 0x48) = param_1;
  }
  return param_1;
}

