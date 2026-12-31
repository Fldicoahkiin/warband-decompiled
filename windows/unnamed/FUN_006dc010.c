// FUN_006dc010  Windows 0x6dc010

undefined4 * __thiscall FUN_006dc010(undefined4 *param_1,byte param_2)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = param_1[0x19];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x17],iVar1 * 4,0x18);
  }
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x6c)) {
      FUN_00645620(6,param_1,0x2c);
      return param_1;
    }
    *(int *)((int)pvVar2 + 0x6c) = *(int *)((int)pvVar2 + 0x6c) + 1;
    *param_1 = *(undefined4 *)((int)pvVar2 + 0x68);
    *(undefined4 **)((int)pvVar2 + 0x68) = param_1;
  }
  return param_1;
}

