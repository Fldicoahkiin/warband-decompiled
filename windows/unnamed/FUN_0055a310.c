// FUN_0055a310  Windows 0x55a310

void __fastcall FUN_0055a310(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (1000000000 < *(int *)(param_1 + 100)) {
    iVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
    iVar3 = iVar1 >> 0x1f;
    uVar2 = 0;
    if (iVar1 / 0x88 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x6c + iVar3) = 0;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x88;
      } while (uVar2 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 3;
  return;
}

