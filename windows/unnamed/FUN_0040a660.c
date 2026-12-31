// FUN_0040a660  Windows 0x40a660

/* WARNING: Removing unreachable block (ram,0x0040a68c) */

void FUN_0040a660(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x208) != *(int *)(param_1 + 0x20c)) {
    *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
  }
  *(undefined1 *)(param_1 + 500) = 0;
  if ((*(int *)(param_1 + 0x22c) == 0) &&
     (uVar1 = 0, *(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2 != 0)) {
    do {
      FUN_0040a580();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x21c) >> 2));
  }
  return;
}

