// FUN_00735e90  Windows 0x735e90

void FUN_00735e90(undefined4 *param_1)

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

