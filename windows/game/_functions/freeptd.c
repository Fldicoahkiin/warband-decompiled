// __freeptd  Windows 0x62972b

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 2008 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  
  if (DAT_00863120 != -1) {
    if ((_Ptd == (_ptiddata)0x0) && (pvVar1 = TlsGetValue(DAT_00863124), pvVar1 != (LPVOID)0x0)) {
      iVar3 = DAT_00863120;
      pcVar2 = TlsGetValue(DAT_00863124);
      _Ptd = (_ptiddata)(*pcVar2)(iVar3);
    }
    pcVar2 = (code *)__decode_pointer(DAT_02dabfac,DAT_00863120,0);
    (*pcVar2)();
    __freefls_4(_Ptd);
  }
  if (DAT_00863124 != 0xffffffff) {
    TlsSetValue(DAT_00863124,(LPVOID)0x0);
  }
  return;
}

