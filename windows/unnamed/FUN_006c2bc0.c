// FUN_006c2bc0  Windows 0x6c2bc0

void __fastcall FUN_006c2bc0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    iVar1 = *(int *)(param_1 + 200);
    if (-1 < iVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0xc0),iVar1 * 4,0x18);
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xc0000000 | 0x80000000;
  }
  FUN_006b3f10();
  return;
}

