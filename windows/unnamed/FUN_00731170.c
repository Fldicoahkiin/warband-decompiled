// FUN_00731170  Windows 0x731170

void __fastcall FUN_00731170(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x34),iVar1 * 4,0x18);
  }
  return;
}

