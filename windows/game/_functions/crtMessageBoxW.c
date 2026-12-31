// ___crtMessageBoxW  Windows 0x633e29

/* Library Function - Single Match
    ___crtMessageBoxW
   
   Library: Visual Studio 2008 Release */

int __cdecl ___crtMessageBoxW(LPCWSTR _LpText,LPCWSTR _LpCaption,UINT _UType)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined1 local_18 [8];
  byte local_10;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = __encoded_null();
  local_8 = 0;
  if (DAT_02dac034 == 0) {
    hModule = LoadLibraryW(L"USER32.DLL");
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    pFVar2 = GetProcAddress(hModule,"MessageBoxW");
    if (pFVar2 == (FARPROC)0x0) {
      return 0;
    }
    DAT_02dac034 = __encode_pointer(pFVar2);
    pFVar2 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_02dac038 = __encode_pointer(pFVar2);
    pFVar2 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_02dac03c = __encode_pointer(pFVar2);
    pFVar2 = GetProcAddress(hModule,"GetUserObjectInformationW");
    DAT_02dac044 = __encode_pointer(pFVar2);
    if (DAT_02dac044 != 0) {
      pFVar2 = GetProcAddress(hModule,"GetProcessWindowStation");
      DAT_02dac040 = __encode_pointer(pFVar2);
    }
  }
  if ((DAT_02dac040 != iVar1) && (DAT_02dac044 != iVar1)) {
    pcVar3 = (code *)__decode_pointer(DAT_02dac040);
    pcVar4 = (code *)__decode_pointer(DAT_02dac044);
    if (((pcVar3 != (code *)0x0) && (pcVar4 != (code *)0x0)) &&
       (((iVar5 = (*pcVar3)(), iVar5 == 0 ||
         (iVar5 = (*pcVar4)(iVar5,1,local_18,0xc,local_c), iVar5 == 0)) || ((local_10 & 1) == 0))))
    {
      _UType = _UType | 0x200000;
      goto LAB_00633f6b;
    }
  }
  if ((((DAT_02dac038 != iVar1) &&
       (pcVar3 = (code *)__decode_pointer(DAT_02dac038), pcVar3 != (code *)0x0)) &&
      (local_8 = (*pcVar3)(), local_8 != 0)) &&
     ((DAT_02dac03c != iVar1 &&
      (pcVar3 = (code *)__decode_pointer(DAT_02dac03c), pcVar3 != (code *)0x0)))) {
    local_8 = (*pcVar3)(local_8);
  }
LAB_00633f6b:
  pcVar3 = (code *)__decode_pointer(DAT_02dac034);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar3)(local_8,_LpText,_LpCaption,_UType);
  return iVar1;
}

