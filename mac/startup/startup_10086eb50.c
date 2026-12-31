// FUN_10086eb50  macOS 0x10086eb50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10086eb50(void)

{
  char cVar1;
  
  DAT_10145b4c0 = 0xffff0001;
  DAT_10145b4b8 = &PTR_FUN_100dc8c70;
  _DAT_10145b4c8 = 0;
  do {
    cVar1 = _OSAtomicCompareAndSwap32
                      (DAT_10145b4c0,DAT_10145b4c0 & 0xffff | 0x180000,&DAT_10145b4c0);
  } while (cVar1 == '\0');
  return;
}

