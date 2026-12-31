// _toupper  Windows 0x64189d

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 2008 Release */

int __cdecl _toupper(int _C)

{
  if (DAT_02dabfe8 == 0) {
    if (_C - 0x61U < 0x1a) {
      return _C + -0x20;
    }
  }
  else {
    _C = __toupper_l(_C,(_locale_t)0x0);
  }
  return _C;
}

