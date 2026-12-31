// FUN_0049b060  Windows 0x49b060

/* WARNING: Type propagation algorithm not settling */

void FUN_0049b060(LPCSTR param_1,undefined4 *param_2)

{
  char cVar1;
  HANDLE hFile;
  undefined1 *lpBaseAddress;
  undefined1 *puVar2;
  undefined *dwNumberOfBytesToMap;
  bool bVar3;
  undefined4 local_38;
  DWORD local_34;
  undefined *local_30;
  int local_2c;
  undefined1 *local_28;
  undefined *local_24;
  HANDLE local_20;
  HANDLE local_1c;
  DWORD local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  HANDLE local_8;
  
  pcStack_c = FUN_007b575e;
  pvStack_10 = ExceptionList;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x44);
  local_18 = 0;
  local_1c = (HANDLE)0x0;
  local_20 = (HANDLE)0x0;
  ExceptionList = &pvStack_10;
  *param_2 = 0xffffffff;
  local_8 = (HANDLE)0x0;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000027,(HANDLE)0x0);
  local_1c = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    local_18 = GetLastError();
    local_8 = hFile;
    FUN_0049b1d3();
    return;
  }
  local_30 = (undefined *)0x0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  cVar1 = FUN_0049ae20(hFile,&local_30);
  dwNumberOfBytesToMap = local_30;
  if (cVar1 == '\0') {
    local_18 = 0x18;
    local_8 = (HANDLE)0xffffffff;
    FUN_0049b1d3();
    return;
  }
  if (local_30 != (undefined *)0x0 || local_2c != 0) {
    local_20 = CreateFileMappingA(hFile,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
    if (local_20 == (HANDLE)0x0) {
      local_18 = GetLastError();
    }
    else {
      while ((-1 < local_2c && ((0 < local_2c || (dwNumberOfBytesToMap != (undefined *)0x0))))) {
        if ((0 < local_2c) || ((-1 < local_2c && (&DAT_009fffff < dwNumberOfBytesToMap)))) {
          dwNumberOfBytesToMap = &DAT_00a00000;
        }
        lpBaseAddress = MapViewOfFile(local_20,4,local_34,local_38,(SIZE_T)dwNumberOfBytesToMap);
        puVar2 = lpBaseAddress;
        local_24 = dwNumberOfBytesToMap;
        while( true ) {
          local_28 = puVar2;
          if (local_24 == (undefined *)0x0) break;
          local_24 = local_24 + -1;
          FUN_0049b350(*puVar2,param_2);
          puVar2 = puVar2 + 1;
        }
        local_24 = local_24 + -1;
        UnmapViewOfFile(lpBaseAddress);
        bVar3 = CARRY4(local_38,(uint)dwNumberOfBytesToMap);
        local_38 = local_38 + (int)dwNumberOfBytesToMap;
        local_34 = local_34 + bVar3;
        local_2c = local_2c - (uint)(local_30 < dwNumberOfBytesToMap);
        dwNumberOfBytesToMap = local_30 + -(int)dwNumberOfBytesToMap;
        local_30 = dwNumberOfBytesToMap;
      }
    }
  }
  local_8 = (HANDLE)0xffffffff;
  FUN_0049b1d3();
  return;
}

