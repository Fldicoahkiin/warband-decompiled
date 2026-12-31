// FUN_10091ed84  macOS 0x10091ed84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10091ed84(void)

{
  long *plVar1;
  long *plVar2;
  
  if (DAT_1014a4fe0 != 0) {
    *(undefined4 *)(DAT_1014a4fe0 + 0xa0) = 0;
    DAT_1014a4fe0 = 0;
  }
  _DAT_1014a4f68 = 0xffffffff;
  _DAT_1014a4f70 = 0xffffffff;
  _DAT_1014a4f60 = 0xffffffff00000000;
  FUN_1009039d8();
  plVar1 = DAT_10384bea0;
  for (plVar2 = DAT_10384be98; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if ((*(char *)(*plVar2 + 0xac) != '\0') && (*(int *)(*plVar2 + 0xb4) - 1U < 3)) {
      FUN_1009061d4();
      plVar1 = DAT_10384bea0;
    }
  }
  _DAT_10384bfe8 = 0;
  DAT_10384bfd8 = 0;
  DAT_10384bfd0 = 0;
  _DAT_10384bfc8 = 0;
  DAT_10384bfc0 = 0;
  _DAT_10384bfb8 = 0;
  _DAT_10384bfb0 = 0;
  DAT_10384bfa8 = 0;
  DAT_10384bfa0 = 0;
  return 0;
}

