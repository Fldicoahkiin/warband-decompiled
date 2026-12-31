// __strtoi64  Windows 0x62a624

/* Library Function - Single Match
    __strtoi64
   
   Library: Visual Studio 2008 Release */

longlong __cdecl __strtoi64(char *_String,char **_EndPtr,int _Radix)

{
  __uint64 _Var1;
  undefined **ppuVar2;
  
  if (DAT_02dabfe8 == 0) {
    ppuVar2 = &PTR_DAT_00863820;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  _Var1 = strtoxq((localeinfo_struct *)ppuVar2,_String,_EndPtr,_Radix,0);
  return _Var1;
}

