// ___tzset  Windows 0x641634

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2008 Release */

void __cdecl ___tzset(void)

{
  if (DAT_02dacaac == 0) {
    __lock(6);
    if (DAT_02dacaac == 0) {
      __tzset_nolock();
      DAT_02dacaac = DAT_02dacaac + 1;
    }
    FUN_0064167a();
  }
  return;
}

