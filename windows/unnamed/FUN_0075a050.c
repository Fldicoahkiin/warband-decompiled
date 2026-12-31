// FUN_0075a050  Windows 0x75a050

void __fastcall FUN_0075a050(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  local_4 = *(int *)(param_1 + 0xc);
  if (0 < local_4) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = *(int *)(iVar1 + 8 + iVar4);
      if (-1 < iVar2) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*(undefined4 *)(iVar1 + iVar4),iVar2 * 4,0x18);
      }
      iVar4 = iVar4 + 0xc;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 8),(uVar3 & 0x3fffffff) * 0xc,0x18);
  }
  return;
}

