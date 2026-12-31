// FUN_0057b870  Windows 0x57b870

void __fastcall FUN_0057b870(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x9c);
  do {
    if (iVar4 < 10) {
      iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
      puVar2[0xc0] = *(undefined4 *)(iVar1 + 0xf68 + iVar3 * 8);
      puVar2[0xc1] = *(undefined4 *)(iVar1 + 0xf6c + iVar3 * 8);
    }
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
    *puVar2 = *(undefined4 *)(iVar1 + 0x2d0 + iVar3 * 8);
    puVar2[1] = *(undefined4 *)(iVar1 + 0x2d4 + iVar3 * 8);
    if (iVar4 + 1 < 10) {
      iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
      puVar2[0xc2] = *(undefined4 *)(iVar1 + 0xf70 + iVar3 * 8);
      puVar2[0xc3] = *(undefined4 *)(iVar1 + 0xf74 + iVar3 * 8);
    }
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
    puVar2[2] = *(undefined4 *)(iVar1 + 0x2d8 + iVar3 * 8);
    puVar2[3] = *(undefined4 *)(iVar1 + 0x2dc + iVar3 * 8);
    if (iVar4 + 2 < 10) {
      iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
      puVar2[0xc4] = *(undefined4 *)(iVar1 + 0xf78 + iVar3 * 8);
      puVar2[0xc5] = *(undefined4 *)(iVar1 + 0xf7c + iVar3 * 8);
    }
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
    puVar2[4] = *(undefined4 *)(iVar1 + 0x2e0 + iVar3 * 8);
    puVar2[5] = *(undefined4 *)(iVar1 + 0x2e4 + iVar3 * 8);
    if (iVar4 + 3 < 10) {
      iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
      puVar2[0xc6] = *(undefined4 *)(iVar1 + 0xf80 + iVar3 * 8);
      puVar2[199] = *(undefined4 *)(iVar1 + 0xf84 + iVar3 * 8);
    }
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
    puVar2[6] = *(undefined4 *)(iVar1 + 0x2e8 + iVar3 * 8);
    puVar2[7] = *(undefined4 *)(iVar1 + 0x2ec + iVar3 * 8);
    if (iVar4 + 4 < 10) {
      iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
      puVar2[200] = *(undefined4 *)(iVar1 + 0xf88 + iVar3 * 8);
      puVar2[0xc9] = *(undefined4 *)(iVar1 + 0xf8c + iVar3 * 8);
    }
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
    puVar2[8] = *(undefined4 *)(iVar1 + 0x2f0 + iVar3 * 8);
    puVar2[9] = *(undefined4 *)(iVar1 + 0x2f4 + iVar3 * 8);
    if (iVar4 + 5 < 10) {
      iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
      puVar2[0xca] = *(undefined4 *)(iVar1 + 0xf90 + iVar3 * 8);
      puVar2[0xcb] = *(undefined4 *)(iVar1 + 0xf94 + iVar3 * 8);
    }
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar3 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar4;
    puVar2[10] = *(undefined4 *)(iVar1 + 0x2f8 + iVar3 * 8);
    puVar2[0xb] = *(undefined4 *)(iVar1 + 0x2fc + iVar3 * 8);
    iVar4 = iVar4 + 6;
    puVar2 = puVar2 + 0xc;
  } while (iVar4 < 0x60);
  return;
}

