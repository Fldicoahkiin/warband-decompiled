// check_module_dir_valid(char const*)  Windows 0x573430

bool FUN_00573430(undefined4 param_1)

{
  LPCSTR pCVar1;
  HANDLE hFindFile;
  HANDLE hFindFile_00;
  undefined1 local_2f0 [288];
  undefined1 local_1d0 [144];
  _WIN32_FIND_DATAA local_140;
  
  FUN_00452e60(param_1);
  FUN_005667a0(local_1d0);
  FUN_00452e60("/module.ini");
  FUN_00453740(local_2f0);
  FUN_00452ed0();
  pCVar1 = (LPCSTR)FUN_00452f30();
  hFindFile = FindFirstFileA(pCVar1,&local_140);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
  }
  FUN_00452e60("Modules/");
  FUN_00452e60(param_1);
  FUN_00453740(local_2f0);
  FUN_00452ed0();
  FUN_00452e60("/module.ini");
  FUN_00453740(local_2f0);
  FUN_00452ed0();
  pCVar1 = (LPCSTR)FUN_00452f30();
  hFindFile_00 = FindFirstFileA(pCVar1,&local_140);
  if (hFindFile_00 != (HANDLE)0xffffffff) {
    FindClose(hFindFile_00);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return hFindFile_00 != (HANDLE)0xffffffff || hFindFile != (HANDLE)0xffffffff;
}

