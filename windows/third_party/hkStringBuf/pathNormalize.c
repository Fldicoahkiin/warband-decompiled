// hkStringBuf::pathNormalize()  Windows 0x6575f0

undefined4 FUN_006575f0(LPCSTR param_1)

{
  char cVar1;
  size_t _Size;
  uint uVar2;
  DWORD DVar3;
  HANDLE hFindFile;
  int iVar4;
  undefined4 uVar5;
  BOOL BVar6;
  LPCSTR local_158;
  uint local_154;
  uint local_150;
  void *local_14c;
  uint local_148;
  uint local_144;
  _WIN32_FIND_DATAA _Stack_140;
  
  _Size = FUN_00650280(param_1);
  local_158 = (LPCSTR)0x0;
  local_154 = 0;
  local_150 = 0x80000000;
  if (0 < (int)_Size) {
    uVar2 = _Size + 3;
    local_14c = (void *)0x0;
    local_148 = 0;
    local_144 = 0x80000000;
    if (0 < (int)uVar2) {
      FUN_00645390(&local_14c,((int)uVar2 < 0) - 1 & uVar2,1);
    }
    local_148 = uVar2;
    _memcpy(local_14c,param_1,_Size);
    *(undefined1 *)((int)local_14c + _Size) = 0;
    cVar1 = *(char *)((int)local_14c + (_Size - 1));
    if ((cVar1 != '/') && (cVar1 != '\\')) {
      *(undefined1 *)((int)local_14c + _Size) = 0x2f;
      ((undefined1 *)((int)local_14c + _Size))[1] = 0;
    }
    (*(code *)PTR_FUN_00865094)(local_14c,&local_158);
    if (-1 < (int)local_144) {
      uVar2 = local_144 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_14c,uVar2,0x18);
    }
    if (local_154 != 0) {
      param_1 = local_158;
    }
  }
  DVar3 = GetFileAttributesA(param_1);
  if ((DVar3 == 0xffffffff) || ((DVar3 >> 4 & 1) == 0)) {
    if (-1 < (int)local_150) {
      uVar2 = local_150 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_158,uVar2,0x18);
    }
    return 1;
  }
  if (local_154 != 0) {
    local_158[local_154 - 1] = '*';
    if (local_154 == (local_150 & 0x3fffffff)) {
      FUN_00645410(&local_158,1);
    }
    local_158[local_154] = '\0';
    local_154 = local_154 + 1;
    param_1 = local_158;
  }
  hFindFile = FindFirstFileA(param_1,&_Stack_140);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      iVar4 = FUN_00650150(_Stack_140.cFileName,&DAT_007c4a5c);
      if ((iVar4 != 0) && (iVar4 = FUN_00650150(_Stack_140.cFileName,&DAT_007c4a58), iVar4 != 0)) {
        if ((_Stack_140.dwFileAttributes >> 4 & 1) == 0) {
          uVar5 = __alldiv(_Stack_140.ftLastWriteTime.dwLowDateTime + 0x2ac18000,
                           (_Stack_140.ftLastWriteTime.dwHighDateTime + 0xfe624e22) -
                           (uint)(_Stack_140.ftLastWriteTime.dwLowDateTime < 0xd53e8000),
                           &DAT_00989680,0);
          FUN_006575a0(_Stack_140.cFileName,uVar5);
        }
        else {
          FUN_00657550(_Stack_140.cFileName);
        }
      }
      BVar6 = FindNextFileA(hFindFile,&_Stack_140);
    } while (BVar6 != 0);
  }
  FindClose(hFindFile);
  if (-1 < (int)local_150) {
    uVar2 = local_150 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_158,uVar2,0x18);
  }
  return 0;
}

