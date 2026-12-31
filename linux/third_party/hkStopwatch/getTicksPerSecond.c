// hkStopwatch::getTicksPerSecond()  Linux 0x11245e0

/* hkStopwatch::getTicksPerSecond() */

ulong hkStopwatch::getTicksPerSecond(void)

{
  FILE *__stream;
  size_t sVar1;
  long lVar2;
  long in_FS_OFFSET;
  double dVar3;
  char acStack_428 [16];
  char acStack_418 [1032];
  long lStack_10;
  
  lStack_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_044eb810 == 0) {
    __stream = fopen("/proc/cpuinfo","r");
    if (__stream != (FILE *)0x0) {
      sVar1 = fread(acStack_418,1,0x400,__stream);
      if (0 < (int)sVar1) {
        builtin_strncpy(acStack_428,"cpu MHz\t\t:",0xb);
        lVar2 = hkString::strStr(acStack_418,acStack_428);
        if (lVar2 != 0) {
          dVar3 = strtod((char *)(lVar2 + 0xb),(char **)0x0);
          dVar3 = dVar3 * 1000000.0;
          if (dVar3 < 9.223372036854776e+18) {
            DAT_044eb810 = (ulong)dVar3;
          }
          else {
            DAT_044eb810 = (long)(dVar3 - 9.223372036854776e+18) ^ 0x8000000000000000;
          }
        }
      }
      fclose(__stream);
    }
    if (DAT_044eb810 == 0) {
      DAT_044eb810 = 500000000;
    }
  }
  if (lStack_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return DAT_044eb810;
}

