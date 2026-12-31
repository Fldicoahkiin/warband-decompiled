// ___initmbctable  Windows 0x62e48d

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2008 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_02db3430 == 0) {
    __setmbcp(-3);
    DAT_02db3430 = 1;
  }
  return 0;
}

