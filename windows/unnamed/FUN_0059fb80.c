// FUN_0059fb80  Windows 0x59fb80

void __fastcall FUN_0059fb80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x9c);
  do {
    if (iVar5 < 10) {
      iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
      *(undefined4 *)(iVar2 + 0xf68 + iVar4 * 8) = puVar3[0xc0];
      *(undefined4 *)(iVar2 + 0xf6c + iVar4 * 8) = puVar3[0xc1];
    }
    iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
    *(undefined4 *)(iVar2 + 0x2d0 + iVar4 * 8) = *puVar3;
    *(undefined4 *)(iVar2 + 0x2d4 + iVar4 * 8) = puVar3[1];
    if (iVar5 + 1 < 10) {
      iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
      *(undefined4 *)(iVar2 + 0xf70 + iVar4 * 8) = puVar3[0xc2];
      *(undefined4 *)(iVar2 + 0xf74 + iVar4 * 8) = puVar3[0xc3];
    }
    iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
    *(undefined4 *)(iVar2 + 0x2d8 + iVar4 * 8) = puVar3[2];
    *(undefined4 *)(iVar2 + 0x2dc + iVar4 * 8) = puVar3[3];
    if (iVar5 + 2 < 10) {
      iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
      *(undefined4 *)(iVar2 + 0xf78 + iVar4 * 8) = puVar3[0xc4];
      *(undefined4 *)(iVar2 + 0xf7c + iVar4 * 8) = puVar3[0xc5];
    }
    iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
    *(undefined4 *)(iVar2 + 0x2e0 + iVar4 * 8) = puVar3[4];
    *(undefined4 *)(iVar2 + 0x2e4 + iVar4 * 8) = puVar3[5];
    if (iVar5 + 3 < 10) {
      iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
      *(undefined4 *)(iVar2 + 0xf80 + iVar4 * 8) = puVar3[0xc6];
      *(undefined4 *)(iVar2 + 0xf84 + iVar4 * 8) = puVar3[199];
    }
    iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
    *(undefined4 *)(iVar2 + 0x2e8 + iVar4 * 8) = puVar3[6];
    *(undefined4 *)(iVar2 + 0x2ec + iVar4 * 8) = puVar3[7];
    if (iVar5 + 4 < 10) {
      iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
      *(undefined4 *)(iVar2 + 0xf88 + iVar4 * 8) = puVar3[200];
      *(undefined4 *)(iVar2 + 0xf8c + iVar4 * 8) = puVar3[0xc9];
    }
    iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
    *(undefined4 *)(iVar2 + 0x2f0 + iVar4 * 8) = puVar3[8];
    *(undefined4 *)(iVar2 + 0x2f4 + iVar4 * 8) = puVar3[9];
    if (iVar5 + 5 < 10) {
      iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
      *(undefined4 *)(iVar2 + 0xf90 + iVar4 * 8) = puVar3[0xca];
      *(undefined4 *)(iVar2 + 0xf94 + iVar4 * 8) = puVar3[0xcb];
    }
    iVar2 = *(int *)(DAT_008b82a0 + 0x140f0);
    iVar4 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar5;
    *(undefined4 *)(iVar2 + 0x2f8 + iVar4 * 8) = puVar3[10];
    puVar1 = puVar3 + 0xb;
    iVar5 = iVar5 + 6;
    puVar3 = puVar3 + 0xc;
    *(undefined4 *)(iVar2 + 0x2fc + iVar4 * 8) = *puVar1;
  } while (iVar5 < 0x60);
  return;
}

