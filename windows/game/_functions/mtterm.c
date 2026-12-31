// __mtterm  Windows 0x629445

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2008 Release */

void __cdecl __mtterm(void)

{
  code *pcVar1;
  
  if (DAT_00863120 != -1) {
    pcVar1 = (code *)__decode_pointer(DAT_02dabfb0,DAT_00863120);
    (*pcVar1)();
    DAT_00863120 = -1;
  }
  if (DAT_00863124 != 0xffffffff) {
    TlsFree(DAT_00863124);
    DAT_00863124 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}

