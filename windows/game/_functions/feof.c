// _feof  Windows 0x626df3

/* Library Function - Single Match
    _feof
   
   Library: Visual Studio 2008 Release */

int __cdecl _feof(FILE *_File)

{
  int *piVar1;
  uint uVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = _File->_flag & 0x10;
  }
  return uVar2;
}

