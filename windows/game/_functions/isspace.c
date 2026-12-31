// _isspace  Windows 0x629093

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 2008 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (DAT_02dabfe8 == 0) {
    return *(ushort *)(PTR_DAT_00863808 + _C * 2) & 8;
  }
  iVar1 = __isspace_l(_C,(_locale_t)0x0);
  return iVar1;
}

