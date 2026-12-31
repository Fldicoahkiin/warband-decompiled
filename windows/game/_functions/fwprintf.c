// _fwprintf  Windows 0x633a4b

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fwprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl _fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int *piVar1;
  int iVar2;
  int _Flag;
  char cStack0000000c;
  
  if ((_File == (FILE *)0x0) || (_Format == (wchar_t *)0x0)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    _Flag = __stbuf(_File);
    iVar2 = __woutput_l(_File,_Format,(_locale_t)0x0,&cStack0000000c);
    __ftbuf(_Flag,_File);
    FUN_00633ad5();
  }
  return iVar2;
}

