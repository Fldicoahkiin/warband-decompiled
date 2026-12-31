// FUN_00432090  Windows 0x432090

undefined4 FUN_00432090(LPCSTR param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = FindFirstFileA(param_1,&local_140);
  if (hFindFile == (HANDLE)0xffffffff) {
    return 0;
  }
  FindClose(hFindFile);
  return 1;
}

