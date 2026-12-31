// __getdrive  Windows 0x6378a4

/* Library Function - Single Match
    __getdrive
   
   Library: Visual Studio 2008 Release */

int __cdecl __getdrive(void)

{
  bool bVar1;
  DWORD DVar2;
  byte *lpBuffer;
  int *piVar3;
  int iVar4;
  byte local_110 [264];
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_110 + 0x10c);
  bVar1 = false;
  lpBuffer = local_110;
  DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)lpBuffer);
  if (0x104 < (int)DVar2) {
    lpBuffer = __calloc_crt(DVar2 + 1,1);
    if (lpBuffer == (byte *)0x0) {
      piVar3 = __errno();
      *piVar3 = 0xc;
      DVar2 = 0;
    }
    else {
      bVar1 = true;
      if (DVar2 != 0) {
        DVar2 = GetCurrentDirectoryA(DVar2 + 1,(LPSTR)lpBuffer);
      }
    }
  }
  if (DVar2 == 0) {
    piVar3 = __errno();
    *piVar3 = 0xc;
  }
  else if (lpBuffer[1] == 0x3a) {
    _toupper((uint)*lpBuffer);
  }
  if (bVar1) {
    _free(lpBuffer);
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)(local_110 + 0x10c));
  return iVar4;
}

