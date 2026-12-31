// FUN_0066a850  Windows 0x66a850

void __fastcall FUN_0066a850(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x10),iVar1 * 8,0x18);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 4),iVar1 * 8,0x18);
  }
  return;
}

