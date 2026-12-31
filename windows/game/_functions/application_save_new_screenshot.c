// application_save_new_screenshot()  Windows 0x5b5aa0

void FUN_005b5aa0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  HANDLE hFindFile;
  undefined1 *puVar5;
  CHAR *pCVar6;
  undefined1 local_8d9;
  undefined4 local_8d8;
  undefined1 local_8d4 [144];
  undefined1 local_844 [260];
  CHAR local_740 [512];
  _WIN32_FIND_DATAA local_540;
  undefined1 local_400 [1024];
  
  uVar2 = FUN_00452f30();
  FUN_00404380(local_844,0x104,&DAT_007c0dd8,uVar2);
  local_8d8 = 0x104;
  FUN_004dd4d0(local_844,&local_8d8);
  uVar2 = FUN_00452f30();
  FUN_00404380(local_740,0x200,&DAT_00812250,local_844,uVar2);
  CreateDirectoryA(local_740,(LPSECURITY_ATTRIBUTES)0x0);
  if (DAT_00a6f320 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = (-(uint)(DAT_00a6f320 != 1) & 0xfffffffd) + 3;
  }
  while( true ) {
    DAT_00dd107c = DAT_00dd107c + 1;
    if (iVar3 == 1) {
      puVar4 = &DAT_0081ade8;
    }
    else {
      puVar4 = &DAT_0081ade4;
      if (iVar3 != 3) {
        puVar4 = &DAT_0081ade0;
      }
    }
    uVar2 = FUN_00452f30(DAT_00dd107c,puVar4);
    FUN_00404380(local_740,0x200,"%s%s/mb%d.%s",local_844,uVar2);
    hFindFile = FindFirstFileA(local_740,&local_540);
    if (hFindFile == (HANDLE)0xffffffff) break;
    FindClose(hFindFile);
  }
  cVar1 = FUN_005b59c0(local_740,iVar3);
  if (cVar1 == '\0') {
    local_8d8 = 0xffffffff;
    FUN_00452e60("ui_screenshot_failed");
    puVar5 = (undefined1 *)FUN_0045b0b0(local_8d4);
  }
  else {
    if ((((DAT_00861940 == 0) && (DAT_00861948 == 0)) && (DAT_00861944 == 0)) && (DAT_00861968 == 0)
       ) {
      return;
    }
    FUN_00452e60("ui_screenshot_taken_to_value");
    pCVar6 = local_740;
    FUN_0045b0b0(local_8d4);
    uVar2 = FUN_00452f30(pCVar6);
    FUN_00404380(local_400,0x400,uVar2);
    FUN_00452ed0();
    local_8d8 = 0xffffffff;
    FUN_00452e60(local_400);
    puVar5 = local_8d4;
  }
  local_8d9 = 0;
  FUN_00462a70(puVar5,&local_8d8,&local_8d9);
  FUN_00452ed0();
  return;
}

