// FUN_00605180  Windows 0x605180

void FUN_00605180(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_00dcf460 != 0) {
    FUN_0046b610(DAT_008613dd);
    FUN_00503c40(*DAT_008b829c);
    if (((DAT_008b8270 != 0) ||
        ((*(uint *)(DAT_008b829c[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) &
         0x100) == 0)) &&
       ((*(byte *)(DAT_008b829c[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 1) ==
        0)) {
      iVar1 = *(int *)(*DAT_008b829c + 0xd0);
      iVar2 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4);
      iVar4 = iVar2 >> 0x1f;
      uVar3 = 0;
      if (iVar2 / 0x24 + iVar4 != iVar4) {
        iVar4 = 0;
        do {
          FUN_00503e20(*(int *)(iVar1 + 4) + iVar4);
          iVar1 = *(int *)(*DAT_008b829c + 0xd0);
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 0x24;
        } while (uVar3 < (uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x24));
      }
      FUN_004fe670(0xdcf460);
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
        FUN_0046b610(1);
        FUN_0046b610(1);
      }
      FUN_005179b0();
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
      }
    }
    FUN_0046b630(DAT_008613dd);
  }
  return;
}

