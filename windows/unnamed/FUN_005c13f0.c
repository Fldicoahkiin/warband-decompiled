// FUN_005c13f0  Windows 0x5c13f0

void FUN_005c13f0(int param_1)

{
  char cVar1;
  LPCSTR ****lpFileName;
  HANDLE hFindFile;
  CHAR *pCVar2;
  undefined4 *****pppppuVar3;
  BOOL BVar4;
  int iVar5;
  LPCSTR ****local_190 [4];
  undefined4 local_180;
  uint local_17c;
  undefined1 local_178 [4];
  undefined4 *****local_174 [4];
  undefined4 local_164;
  uint local_160;
  uint local_158;
  undefined4 local_148;
  uint local_144;
  _WIN32_FIND_DATAA local_140;
  
  local_144 = 0xf;
  local_148 = 0;
  local_158 = local_158 & 0xffffff00;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      iVar5 = param_1 + 4;
    }
    else {
      iVar5 = *(int *)(param_1 + 4);
    }
    if (*(char *)(iVar5 + -1 + *(int *)(param_1 + 0x14)) != '\\') {
      FUN_00497580(&DAT_007c117c,1);
    }
    local_17c = 0xf;
    local_180 = 0;
    local_190[0] = (LPCSTR ****)((uint)local_190[0] & 0xffffff00);
    FUN_00407150(param_1,0,0xffffffff);
    FUN_00497580(&DAT_0081b714,3);
    lpFileName = local_190[0];
    if (local_17c < 0x10) {
      lpFileName = (LPCSTR ****)local_190;
    }
    hFindFile = FindFirstFileA((LPCSTR)lpFileName,&local_140);
    if (hFindFile != (HANDLE)0xffffffff) {
      do {
        pCVar2 = local_140.cFileName;
        local_160 = 0xf;
        local_164 = 0;
        local_174[0] = (undefined4 *****)((uint)local_174[0] & 0xffffff00);
        do {
          cVar1 = *pCVar2;
          pCVar2 = pCVar2 + 1;
        } while (cVar1 != '\0');
        FUN_004072b0(local_140.cFileName,(int)pCVar2 - (int)(local_140.cFileName + 1));
        if (((byte)local_140.dwFileAttributes & 0x10) != 0) {
          pppppuVar3 = local_174[0];
          if (local_160 < 0x10) {
            pppppuVar3 = local_174;
          }
          FUN_00452e60(pppppuVar3);
          cVar1 = FUN_00571be0();
          if (cVar1 != '\0') {
            FUN_00567910(local_178);
          }
        }
        if (0xf < local_160) {
          FUN_00624159(local_174[0]);
        }
        BVar4 = FindNextFileA(hFindFile,&local_140);
      } while (BVar4 != 0);
      FindClose(hFindFile);
    }
    if (0xf < local_17c) {
      FUN_00624159(local_190[0]);
    }
    local_17c = 0xf;
    local_180 = 0;
    local_190[0] = (LPCSTR ****)((uint)local_190[0] & 0xffffff00);
    if (0xf < local_144) {
      FUN_00624159(local_158);
    }
  }
  return;
}

