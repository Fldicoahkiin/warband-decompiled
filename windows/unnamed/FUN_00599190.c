// FUN_00599190  Windows 0x599190

/* WARNING: Type propagation algorithm not settling */

DWORD FUN_00599190(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  HANDLE hFindFile;
  CHAR *pCVar3;
  DWORD DVar4;
  LPCSTR ******pppppppCVar5;
  BOOL BVar6;
  LPCSTR lpFileName;
  LPCSTR lpPathName;
  LPCSTR ******local_1b0 [4];
  undefined4 local_1a0;
  uint local_19c;
  undefined1 local_198 [4];
  uint local_194;
  undefined4 local_184;
  uint local_180;
  undefined1 local_17c [4];
  uint local_178;
  undefined4 local_168;
  uint local_164;
  undefined1 local_160 [4];
  LPCSTR ******local_15c [4];
  undefined4 local_14c;
  uint local_148;
  HANDLE local_144;
  _WIN32_FIND_DATAA local_140;
  
  bVar2 = false;
  local_148 = 0xf;
  local_14c = 0;
  local_15c[0] = (LPCSTR ******)((uint)local_15c[0] & 0xffffff00);
  local_19c = 0xf;
  local_1a0 = 0;
  local_1b0[0] = (LPCSTR ******)((uint)local_1b0[0] & 0xffffff00);
  local_180 = 0xf;
  local_184 = 0;
  local_194 = local_194 & 0xffffff00;
  FUN_00407150(param_1,0,0xffffffff);
  FUN_00497580(&DAT_00819978,4);
  FUN_00407150(local_198,0,0xffffffff);
  pppppppCVar5 = local_1b0[0];
  if (local_19c < 0x10) {
    pppppppCVar5 = (LPCSTR ******)local_1b0;
  }
  hFindFile = FindFirstFileA((LPCSTR)pppppppCVar5,&local_140);
  local_144 = hFindFile;
  if (hFindFile == (HANDLE)0xffffffff) {
LAB_0059959d:
    if (0xf < local_180) {
      FUN_00624159(local_194);
    }
    local_180 = 0xf;
    local_184 = 0;
    local_194 = local_194 & 0xffffff00;
    if (0xf < local_19c) {
      FUN_00624159(local_1b0[0]);
    }
    local_19c = 0xf;
    local_1a0 = 0;
    local_1b0[0] = (LPCSTR ******)((uint)local_1b0[0] & 0xffffff00);
    if (0xf < local_148) {
      FUN_00624159(local_15c[0]);
    }
    return 0;
  }
  do {
    if (local_140.cFileName[0] != '.') {
      FUN_00406ba0(0,0xffffffff);
      local_164 = 0xf;
      local_168 = 0;
      local_178 = local_178 & 0xffffff00;
      FUN_00407150(param_1,0,0xffffffff);
      FUN_00497580(&DAT_0080e0c0,1);
      pCVar3 = local_140.cFileName;
      do {
        cVar1 = *pCVar3;
        pCVar3 = pCVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00497580(local_140.cFileName,(int)pCVar3 - (int)(local_140.cFileName + 1));
      FUN_00407150(local_17c,0,0xffffffff);
      if (((byte)local_140.dwFileAttributes & 0x10) == 0) {
        pppppppCVar5 = local_15c[0];
        if (local_148 < 0x10) {
          pppppppCVar5 = (LPCSTR ******)local_15c;
        }
        BVar6 = SetFileAttributesA((LPCSTR)pppppppCVar5,0x80);
        if (BVar6 == 0) {
          DVar4 = GetLastError();
          if (0xf < local_164) {
            FUN_00624159(local_178);
          }
          local_164 = 0xf;
          local_168 = 0;
          local_178 = local_178 & 0xffffff00;
          if (0xf < local_180) {
            FUN_00624159(local_194);
          }
          local_180 = 0xf;
          local_184 = 0;
          local_194 = local_194 & 0xffffff00;
          if (0xf < local_19c) {
            FUN_00624159(local_1b0[0]);
          }
          local_19c = 0xf;
          local_1a0 = 0;
          local_1b0[0] = (LPCSTR ******)((uint)local_1b0[0] & 0xffffff00);
          if (local_148 < 0x10) {
            return DVar4;
          }
          FUN_00624159(local_15c[0]);
          return DVar4;
        }
        pppppppCVar5 = local_15c[0];
        if (local_148 < 0x10) {
          pppppppCVar5 = (LPCSTR ******)local_15c;
        }
        BVar6 = DeleteFileA((LPCSTR)pppppppCVar5);
        if (BVar6 == 0) {
          DVar4 = GetLastError();
          if (0xf < local_164) {
            FUN_00624159(local_178);
          }
          local_164 = 0xf;
          local_168 = 0;
          local_178 = local_178 & 0xffffff00;
          if (0xf < local_180) {
            FUN_00624159(local_194);
          }
          local_180 = 0xf;
          local_184 = 0;
          local_194 = local_194 & 0xffffff00;
          if (0xf < local_19c) {
            FUN_00624159(local_1b0[0]);
          }
          local_19c = 0xf;
          local_1a0 = 0;
          local_1b0[0] = (LPCSTR ******)((uint)local_1b0[0] & 0xffffff00);
          if (local_148 < 0x10) {
            return DVar4;
          }
          FUN_00624159(local_15c[0]);
          return DVar4;
        }
      }
      else if ((char)param_2 == '\0') {
        bVar2 = true;
      }
      else {
        DVar4 = FUN_00599190(local_160,param_2);
        if (DVar4 != 0) {
          if (0xf < local_164) {
            FUN_00624159(local_178);
          }
          local_164 = 0xf;
          local_168 = 0;
          local_178 = local_178 & 0xffffff00;
          if (0xf < local_180) {
            FUN_00624159(local_194);
          }
          local_180 = 0xf;
          local_184 = 0;
          local_194 = local_194 & 0xffffff00;
          if (0xf < local_19c) {
            FUN_00624159(local_1b0[0]);
          }
          local_19c = 0xf;
          local_1a0 = 0;
          local_1b0[0] = (LPCSTR ******)((uint)local_1b0[0] & 0xffffff00);
          if (local_148 < 0x10) {
            return DVar4;
          }
          FUN_00624159(local_15c[0]);
          return DVar4;
        }
        hFindFile = local_144;
      }
      if (0xf < local_164) {
        FUN_00624159(local_178);
      }
    }
    BVar6 = FindNextFileA(hFindFile,&local_140);
  } while (BVar6 == 1);
  FindClose(hFindFile);
  DVar4 = GetLastError();
  if (DVar4 == 0x12) {
    if (bVar2) goto LAB_0059959d;
    lpPathName = (LPCSTR)(param_1 + 4);
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      lpFileName = lpPathName;
    }
    else {
      lpFileName = *(LPCSTR *)lpPathName;
    }
    BVar6 = SetFileAttributesA(lpFileName,0x80);
    if (BVar6 != 0) {
      if (0xf < *(uint *)(param_1 + 0x18)) {
        lpPathName = *(LPCSTR *)lpPathName;
      }
      BVar6 = RemoveDirectoryA(lpPathName);
      if (BVar6 != 0) goto LAB_0059959d;
    }
    DVar4 = GetLastError();
  }
  FUN_00407030();
  FUN_00407030();
  FUN_00407030();
  return DVar4;
}

