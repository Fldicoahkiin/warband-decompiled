// _strtoul  Windows 0x6347a4

/* Library Function - Single Match
    _strtoul
   
   Library: Visual Studio 2008 Release */

ulong __cdecl _strtoul(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_02dabfe8 == 0) {
    ppuVar2 = &PTR_DAT_00863820;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = strtoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,1);
  return uVar1;
}

