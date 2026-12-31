// __snwprintf  Windows 0x62a81e

/* Library Function - Single Match
    __snwprintf
   
   Library: Visual Studio 2008 Release */

int __cdecl __snwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,...)

{
  int *piVar1;
  int iVar2;
  char cStack00000010;
  FILE local_24;
  
  if (_Format == (wchar_t *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  else if ((_Count == 0) || (_Dest != (wchar_t *)0x0)) {
    local_24._flag = 0x42;
    local_24._base = (char *)_Dest;
    local_24._ptr = (char *)_Dest;
    if (_Count < 0x40000000) {
      local_24._cnt = _Count * 2;
    }
    else {
      local_24._cnt = 0x7fffffff;
    }
    iVar2 = __woutput_l(&local_24,_Format,(_locale_t)0x0,&cStack00000010);
    if (_Dest != (wchar_t *)0x0) {
      local_24._cnt = local_24._cnt + -1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = 0;
        local_24._ptr = (char *)((int)local_24._ptr + 1);
      }
      local_24._cnt = local_24._cnt + -1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = 0;
      }
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}

