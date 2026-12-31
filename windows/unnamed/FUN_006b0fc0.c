// FUN_006b0fc0  Windows 0x6b0fc0

void __fastcall FUN_006b0fc0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x154) == 0) {
    iVar1 = *(int *)(param_1 + 0x158);
    if (-1 < iVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x150),iVar1 * 4,0x18);
    }
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(uint *)(param_1 + 0x158) = *(uint *)(param_1 + 0x158) & 0xc0000000 | 0x80000000;
  }
  thunk_FUN_006b3f10();
  return;
}

