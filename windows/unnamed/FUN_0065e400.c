// FUN_0065e400  Windows 0x65e400

void __fastcall FUN_0065e400(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID pvVar3;
  
  puVar1 = (undefined4 *)param_1[0xc];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0065e500();
    FUN_00756290();
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x44) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x44) = *(int *)((int)pvVar3 + 0x44) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x40);
      *(undefined4 **)((int)pvVar3 + 0x40) = puVar1;
    }
    else {
      FUN_00645620(1,puVar1,0x1d);
    }
  }
  iVar2 = param_1[0xb];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[9],iVar2 * 8,0x18);
  }
  iVar2 = param_1[8];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[6],iVar2 * 8,0x18);
  }
  iVar2 = param_1[5];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],iVar2 << 4,0x18);
  }
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar2 * 8,0x18);
  }
  return;
}

