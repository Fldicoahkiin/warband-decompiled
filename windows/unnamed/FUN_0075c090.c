// FUN_0075c090  Windows 0x75c090

void __fastcall FUN_0075c090(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[9];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[7],iVar1 << 4,0x18);
  }
  iVar1 = param_1[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar1 * 8,0x18);
  }
  return;
}

