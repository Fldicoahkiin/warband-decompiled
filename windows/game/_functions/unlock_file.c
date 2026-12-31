// __unlock_file  Windows 0x628a88

/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if ((_File < (FILE *)0x862e68) || ((FILE *)0x8630c8 < _File)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
    return;
  }
  _File->_flag = _File->_flag & 0xffff7fff;
  FUN_00637fd0(((int)&_File[-0x43174]._bufsiz >> 5) + 0x10);
  return;
}

