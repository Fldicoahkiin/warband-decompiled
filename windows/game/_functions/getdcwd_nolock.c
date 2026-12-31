// __getdcwd_nolock  Windows 0x640aef

/* Library Function - Single Match
    __getdcwd_nolock
   
   Library: Visual Studio 2008 Release */

LPSTR __getdcwd_nolock(uint param_1,LPSTR param_2,DWORD param_3)

{
  int iVar1;
  ulong *puVar2;
  int *piVar3;
  uint uVar4;
  DWORD DVar5;
  LPSTR lpBuffer;
  LPSTR local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    uVar4 = __getdrive();
  }
  else {
    iVar1 = __validdrive(param_1);
    if (iVar1 == 0) {
      puVar2 = ___doserrno();
      *puVar2 = 0xf;
      piVar3 = __errno();
      *piVar3 = 0xd;
      __invalid_parameter(0,0,0,0,0);
      return (LPSTR)0x0;
    }
    uVar4 = param_1;
  }
  if (param_2 == (LPSTR)0x0) {
    param_1 = 0;
  }
  else {
    if ((int)param_3 < 1) {
      piVar3 = __errno();
      *piVar3 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      return (LPSTR)0x0;
    }
    param_1 = param_3;
    *param_2 = '\0';
  }
  if (uVar4 == 0) {
    local_8 = CONCAT22(local_8._2_2_,0x2e);
  }
  else {
    local_8 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar4 + '@'));
  }
  DVar5 = GetFullPathNameA((LPCSTR)&local_8,param_1,param_2,&local_c);
  if (DVar5 != 0) {
    if (param_2 != (LPSTR)0x0) {
      if ((int)DVar5 < (int)param_1) {
        return param_2;
      }
      piVar3 = __errno();
      *piVar3 = 0x22;
      *param_2 = '\0';
      return (LPSTR)0x0;
    }
    if ((int)param_3 < (int)DVar5) {
      param_3 = DVar5;
    }
    lpBuffer = _calloc(param_3,1);
    if (lpBuffer == (LPSTR)0x0) {
      piVar3 = __errno();
      *piVar3 = 0xc;
      puVar2 = ___doserrno();
      *puVar2 = 8;
      return (LPSTR)0x0;
    }
    DVar5 = GetFullPathNameA((LPCSTR)&local_8,param_3,lpBuffer,&local_c);
    if ((DVar5 != 0) && ((int)DVar5 < (int)param_3)) {
      return lpBuffer;
    }
  }
  DVar5 = GetLastError();
  __dosmaperr(DVar5);
  return (LPSTR)0x0;
}

