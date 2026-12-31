// FUN_00662520  Windows 0x662520

undefined4 * __thiscall FUN_00662520(undefined4 *param_1,byte param_2)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = param_1[3];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[1],iVar1 * 8,0x18);
  }
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x44)) {
      FUN_00645620(1,param_1,10);
      return param_1;
    }
    *(int *)((int)pvVar2 + 0x44) = *(int *)((int)pvVar2 + 0x44) + 1;
    *param_1 = *(undefined4 *)((int)pvVar2 + 0x40);
    *(undefined4 **)((int)pvVar2 + 0x40) = param_1;
  }
  return param_1;
}

