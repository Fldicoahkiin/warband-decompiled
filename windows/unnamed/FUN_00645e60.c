// FUN_00645e60  Windows 0x645e60

void FUN_00645e60(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && ((char)param_1[4] != '\0')) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
  }
  puVar2 = TlsGetValue(DAT_02dad244);
  if (puVar2 != (undefined4 *)0x0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 0x4c)) {
      FUN_00645620(2,puVar2,0x1c);
      TlsSetValue(DAT_02dad244,(LPVOID)0x0);
      return;
    }
    *(int *)((int)pvVar3 + 0x4c) = *(int *)((int)pvVar3 + 0x4c) + 1;
    *puVar2 = *(undefined4 *)((int)pvVar3 + 0x48);
    *(undefined4 **)((int)pvVar3 + 0x48) = puVar2;
  }
  TlsSetValue(DAT_02dad244,(LPVOID)0x0);
  return;
}

