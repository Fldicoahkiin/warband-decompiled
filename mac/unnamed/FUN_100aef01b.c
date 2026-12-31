// FUN_100aef01b  macOS 0x100aef01b

void FUN_100aef01b(void)

{
  long lVar1;
  
  lVar1 = 0x3468;
  do {
    if ((void *)(lVar1 + 0x102822cf8) != *(void **)(lVar1 + 0x102822ce8)) {
      _free(*(void **)(lVar1 + 0x102822ce8));
    }
    if ((void *)(lVar1 + 0x102822c60) != *(void **)(lVar1 + 0x102822c50)) {
      _free(*(void **)(lVar1 + 0x102822c50));
    }
    lVar1 = lVar1 + -0x138;
  } while (lVar1 != 0);
  return;
}

