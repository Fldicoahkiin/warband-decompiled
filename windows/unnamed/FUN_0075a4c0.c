// FUN_0075a4c0  Windows 0x75a4c0

undefined4 * __thiscall FUN_0075a4c0(undefined4 *param_1,byte param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  iVar2 = 0xd;
  do {
    FUN_00759ea0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x94)) {
      FUN_00645620(0xb,param_1,4);
      return param_1;
    }
    *(int *)((int)pvVar1 + 0x94) = *(int *)((int)pvVar1 + 0x94) + 1;
    *param_1 = *(undefined4 *)((int)pvVar1 + 0x90);
    *(undefined4 **)((int)pvVar1 + 0x90) = param_1;
  }
  return param_1;
}

