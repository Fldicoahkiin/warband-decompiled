// thunk_FUN_006b3f10  Windows 0x6b0660

void __fastcall thunk_FUN_006b3f10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    iVar1 = *(int *)(param_1 + 0x90);
    if (-1 < iVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x88),iVar1 * 4,0x18);
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xc0000000 | 0x80000000;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    iVar1 = *(int *)(param_1 + 0x9c);
    if (-1 < iVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x94),iVar1 * 4,0x18);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) & 0xc0000000 | 0x80000000;
  }
  return;
}

