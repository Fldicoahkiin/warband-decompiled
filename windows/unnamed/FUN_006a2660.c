// FUN_006a2660  Windows 0x6a2660

void __fastcall FUN_006a2660(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x34),iVar1 * 4,0x18);
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x28),iVar1 * 4,0x18);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x1c),iVar1 * 4,0x18);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x10),iVar1 << 4,0x18);
  }
  return;
}

