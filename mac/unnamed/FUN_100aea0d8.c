// FUN_100aea0d8  macOS 0x100aea0d8

void FUN_100aea0d8(int *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  
  if (0 < *param_1) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      FUN_100ae6ea2(*(long *)(param_1 + 2) + lVar2,param_2);
      if ((((param_2 & 1) != 0 && 0 < (int)param_2) &&
          (*(long *)(DAT_1018450c0 + 0x820) != *(long *)(DAT_1018450c0 + 0x818))) &&
         (*(int *)(*(long *)(DAT_1018450c0 + 0x820) + -8) == 0x12)) {
        return;
      }
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0xc0;
    } while (lVar1 < *param_1);
  }
  return;
}

