// _malloc  Windows 0x62853c

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl _malloc(size_t _Size)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  
  if (_Size < 0xffffffe1) {
    do {
      if (DAT_02dac4c0 == (HANDLE)0x0) {
        __FF_MSGBANNER();
        __NMSG_WRITE(0x1e);
        ___crtExitProcess(0xff);
      }
      if (DAT_02db22ec == 1) {
        if (_Size == 0) {
          sVar1 = 1;
        }
        else {
          sVar1 = _Size;
        }
LAB_006285ab:
        pvVar2 = HeapAlloc(DAT_02dac4c0,0,sVar1);
      }
      else if ((DAT_02db22ec != 3) || (pvVar2 = (void *)_V6_HeapAlloc(_Size), pvVar2 == (LPVOID)0x0)
              ) {
        sVar1 = _Size;
        if (_Size == 0) {
          sVar1 = 1;
        }
        sVar1 = sVar1 + 0xf & 0xfffffff0;
        goto LAB_006285ab;
      }
      if (pvVar2 != (LPVOID)0x0) goto LAB_00628603;
      if (DAT_02dac4c8 == 0) {
        piVar4 = __errno();
        *piVar4 = 0xc;
        break;
      }
      iVar3 = __callnewh(_Size);
    } while (iVar3 != 0);
    piVar4 = __errno();
    *piVar4 = 0xc;
  }
  else {
    __callnewh(_Size);
    piVar4 = __errno();
    *piVar4 = 0xc;
    pvVar2 = (void *)0x0;
  }
LAB_00628603:
  return pvVar2;
}

