// FUN_1009ff4de  macOS 0x1009ff4de

void FUN_1009ff4de(long param_1)

{
  long lVar1;
  
  if (*(void **)(param_1 + 0x3ecf8) != (void *)(param_1 + 0x3ed08)) {
    _free(*(void **)(param_1 + 0x3ecf8));
  }
  if (*(void **)(param_1 + 0x3ec60) != (void *)(param_1 + 0x3ec70)) {
    _free(*(void **)(param_1 + 0x3ec60));
  }
  lVar1 = 0;
  do {
    FUN_1008eadc6(param_1 + 0x3ec40 + lVar1);
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != -0x14ec8);
  lVar1 = 0x29d78;
  do {
    FUN_1008eadc6(param_1 + lVar1);
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != 0x14eb0);
  lVar1 = 0x14eb0;
  do {
    FUN_1008eadc6(param_1 + lVar1);
    lVar1 = lVar1 + -0x18;
  } while (lVar1 != -0x18);
  return;
}

