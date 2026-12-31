// FUN_0049af50  Windows 0x49af50

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0049af50(LPCSTR param_1,undefined4 *param_2)

{
  uint uVar1;
  HANDLE hFile;
  BOOL BVar2;
  uint uVar3;
  undefined1 local_1024 [4096];
  uint local_24;
  uint local_20;
  HANDLE local_1c;
  DWORD local_18;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5754;
  pvStack_10 = ExceptionList;
  local_14 = local_1024 + -0xc;
  local_18 = 0;
  local_1c = (HANDLE)0x0;
  ExceptionList = &pvStack_10;
  *param_2 = 0xffffffff;
  local_8 = 0;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000027,(HANDLE)0x0);
  local_1c = hFile;
  if (hFile == (HANDLE)0xffffffff) {
    local_18 = GetLastError();
  }
  else {
    while ((BVar2 = ReadFile(hFile,local_1024,0x1000,&local_20,(LPOVERLAPPED)0x0), uVar1 = local_20,
           BVar2 != 0 && (local_20 != 0))) {
      for (uVar3 = 0; local_24 = uVar3, uVar3 < uVar1; uVar3 = uVar3 + 1) {
        FUN_0049b350(local_1024[uVar3],param_2);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_0049b032();
  return;
}

