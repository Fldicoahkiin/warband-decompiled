// FUN_006e0720  Windows 0x6e0720

undefined4 * __thiscall FUN_006e0720(undefined4 *param_1,byte param_2)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = param_1[0x16];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x14],iVar1 * 8,0x18);
  }
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 100)) {
      FUN_00645620(5,param_1,0x28);
      return param_1;
    }
    *(int *)((int)pvVar2 + 100) = *(int *)((int)pvVar2 + 100) + 1;
    *param_1 = *(undefined4 *)((int)pvVar2 + 0x60);
    *(undefined4 **)((int)pvVar2 + 0x60) = param_1;
  }
  return param_1;
}

