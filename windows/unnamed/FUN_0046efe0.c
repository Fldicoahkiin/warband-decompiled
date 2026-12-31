// FUN_0046efe0  Windows 0x46efe0

void FUN_0046efe0(void)

{
  uint uVar1;
  
  if (DAT_01d9a480 != 0) {
    uVar1 = *(uint *)(DAT_008b829c + 0x94);
    if ((-1 < (int)uVar1) && (*(char *)(DAT_008b829c + 0x56a40) != '\0')) {
      if (-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x114 +
                       (uVar1 & 0xf) * 0x6200)) {
        thunk_FUN_004ea8d0(*(undefined4 *)
                            (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x114 +
                            (uVar1 & 0xf) * 0x6200));
        DAT_01d9a480 = 0;
        return;
      }
      FUN_004ea8d0(uVar1);
    }
    DAT_01d9a480 = 0;
  }
  return;
}

