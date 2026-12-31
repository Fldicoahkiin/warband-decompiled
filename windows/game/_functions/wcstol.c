// _wcstol  Windows 0x63c6ea

/* Library Function - Single Match
    _wcstol
   
   Library: Visual Studio 2008 Release */

long __cdecl _wcstol(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_02dabfe8 == 0) {
    ppuVar2 = &PTR_DAT_00863820;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = wcstoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}

