// FUN_00651bd0  Windows 0x651bd0

undefined4 * __thiscall FUN_00651bd0(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  
  uVar1 = param_1[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,uVar1 & 0x3fffffff,0x18);
  }
  if ((param_2 & 1) != 0) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x44)) {
      FUN_00645620(1,param_1,0x18);
      return param_1;
    }
    *(int *)((int)pvVar2 + 0x44) = *(int *)((int)pvVar2 + 0x44) + 1;
    *param_1 = *(undefined4 *)((int)pvVar2 + 0x40);
    *(undefined4 **)((int)pvVar2 + 0x40) = param_1;
  }
  return param_1;
}

