// FUN_1009e0a8c  macOS 0x1009e0a8c

void FUN_1009e0a8c(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = lVar2 * 0x98;
    if (*(long *)(param_1 + 0x410 + lVar1) != 0) {
      do {
        FUN_100924b38(param_1 + 1000 + lVar1);
      } while (*(long *)(param_1 + 0x410 + lVar1) != 0);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x80);
  return;
}

