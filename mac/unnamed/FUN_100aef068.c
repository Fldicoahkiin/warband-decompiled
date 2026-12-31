// FUN_100aef068  macOS 0x100aef068

void FUN_100aef068(void)

{
  long lVar1;
  
  lVar1 = 0x840;
  do {
    if ((void *)(lVar1 + 0x1037def18) != *(void **)(lVar1 + 0x1037def08)) {
      _free(*(void **)(lVar1 + 0x1037def08));
    }
    lVar1 = lVar1 + -0xc0;
  } while (lVar1 != 0);
  return;
}

