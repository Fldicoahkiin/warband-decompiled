// __fullpath  Windows 0x637472

/* WARNING: Removing unreachable block (ram,0x006374c7) */
/* Library Function - Single Match
    __fullpath
   
   Library: Visual Studio 2008 Release */

char * __cdecl __fullpath(char *_FullPath,char *_Path,size_t _SizeInBytes)

{
  DWORD DVar1;
  int *piVar2;
  char *pcVar3;
  LPSTR local_c;
  char *local_8;
  
  if ((_Path == (char *)0x0) || (*_Path == '\0')) {
    pcVar3 = __getcwd(_FullPath,_SizeInBytes);
    return pcVar3;
  }
  if (_FullPath == (char *)0x0) {
    DVar1 = GetFullPathNameA(_Path,0,(LPSTR)0x0,(LPSTR *)0x0);
    if (DVar1 == 0) goto LAB_006374a6;
    if (_SizeInBytes <= DVar1) {
      _SizeInBytes = DVar1;
    }
    local_8 = _calloc(_SizeInBytes,1);
    if (local_8 == (LPSTR)0x0) {
      piVar2 = __errno();
      *piVar2 = 0xc;
      return (char *)0x0;
    }
  }
  else {
    if (_SizeInBytes == 0) {
      piVar2 = __errno();
      *piVar2 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      return (char *)0x0;
    }
    local_8 = _FullPath;
  }
  DVar1 = GetFullPathNameA(_Path,_SizeInBytes,local_8,&local_c);
  if (_SizeInBytes <= DVar1) {
    if (_FullPath == (char *)0x0) {
      _free(local_8);
    }
    piVar2 = __errno();
    *piVar2 = 0x22;
    return (char *)0x0;
  }
  if (DVar1 != 0) {
    return local_8;
  }
  if (_FullPath == (char *)0x0) {
    _free(local_8);
  }
LAB_006374a6:
  DVar1 = GetLastError();
  __dosmaperr(DVar1);
  return (char *)0x0;
}

