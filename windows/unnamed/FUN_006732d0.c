// FUN_006732d0  Windows 0x6732d0

void __fastcall FUN_006732d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  iVar2 = *(int *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uVar1,iVar2 * 4,0x28);
  return;
}

