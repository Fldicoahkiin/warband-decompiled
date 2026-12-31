// _isalnum  Windows 0x629117

/* Library Function - Single Match
    _isalnum
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _isalnum(int _C)

{
  int iVar1;
  
  if (DAT_02dabfe8 == 0) {
    return *(ushort *)(PTR_DAT_00863808 + _C * 2) & 0x107;
  }
  iVar1 = __isalnum_l(_C,(_locale_t)0x0);
  return iVar1;
}

