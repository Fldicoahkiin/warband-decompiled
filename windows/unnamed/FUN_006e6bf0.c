// FUN_006e6bf0  Windows 0x6e6bf0

void __fastcall FUN_006e6bf0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x58),iVar1 * 4,0x18);
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x4c),iVar1 << 7,0x18);
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x40),(uVar2 & 0x3fffffff) * 0x160,0x18);
  }
  return;
}

