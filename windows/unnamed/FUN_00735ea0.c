// FUN_00735ea0  Windows 0x735ea0

void __fastcall FUN_00735ea0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],iVar1 * 4,0x18);
  }
  iVar1 = param_1[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar1 * 4,0x18);
  }
  return;
}

