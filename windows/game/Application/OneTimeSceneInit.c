// Application::OneTimeSceneInit()  Windows 0x5c0af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c0af0(void)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  char *_Source;
  HANDLE hFindFile;
  int iVar5;
  size_t _Count;
  char *local_404 [5];
  undefined1 local_3f0 [144];
  undefined1 local_360 [143];
  char cStack_2d1;
  char local_2d0 [18];
  char local_2be [382];
  _WIN32_FIND_DATAA local_140;
  
  DAT_0085f3a0 = timeGetTime();
  FUN_005aaf10();
  FUN_00452fb0(&DAT_0086c134,(undefined4 *)&DAT_02dab540);
  FUN_00452fb0(&DAT_0086c1c4,(undefined4 *)&DAT_0086c134);
  DAT_0086c254 = DAT_008619a4 != 0;
  local_404[0] = "core_shaders";
  local_404[1] = "core_textures";
  local_404[2] = "core_materials";
  local_404[3] = "core_ui_meshes";
  local_404[4] = "core_pictures";
  iVar5 = 0;
  DAT_0086c255 = DAT_0086c254;
  do {
    FUN_00452e60("Resource/");
    pcVar1 = local_404[iVar5];
    FUN_00452e60(pcVar1);
    FUN_00453740(local_3f0);
    FUN_00452ed0();
    FUN_00452e60(&DAT_007c3f8c);
    FUN_00453740(local_3f0);
    FUN_00452ed0();
    pcVar4 = (char *)FUN_00452f30();
    _Count = 0xff;
    DAT_02dabbd0 = 0;
    _Source = (char *)FUN_00452f30();
    _strncpy(&DAT_02dabbd0,_Source,_Count);
    _strncat(&DAT_02dabbd0,pcVar4,0xff);
    hFindFile = FindFirstFileA(&DAT_02dabbd0,&local_140);
    if (hFindFile == (HANDLE)0xffffffff) {
      FUN_00452e60(pcVar1);
    }
    else {
      FindClose(hFindFile);
      FUN_00452e60(pcVar1);
    }
    FUN_00443cc0(local_3f0,hFindFile != (HANDLE)0xffffffff,0);
    FUN_00452ed0();
    FUN_00452ed0();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 5);
  FUN_00438bf0(&DAT_0086c040);
  FUN_005ac1f0(&DAT_02dab540);
  iVar5 = FUN_00624936(0x3874);
  if (iVar5 == 0) {
    DAT_008b82a8 = 0;
  }
  else {
    DAT_008b82a8 = FUN_005bd050();
  }
  cVar3 = FUN_00453050(&DAT_007c0ba4);
  if (cVar3 == '\0') {
    cVar3 = FUN_00453050(&DAT_007c0ba0);
    if (cVar3 == '\0') {
      cVar3 = FUN_00453050(&DAT_007c0b60);
      if ((cVar3 == '\0') && (cVar3 = FUN_00453050(&DAT_007c0b5c), cVar3 == '\0')) {
        uVar2 = 0x3f800000;
      }
      else {
        uVar2 = 0x3f000000;
      }
    }
    else {
      uVar2 = 0x3e99999a;
    }
  }
  else {
    uVar2 = 0x3f266666;
  }
  *(undefined4 *)(DAT_008b82a8 + 0x3870) = uVar2;
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452e60("Data/languages/");
  FUN_00453740(local_3f0);
  FUN_00452ed0();
  FUN_004536e0(&DAT_008e23d0);
  FUN_00453740(local_3f0);
  FUN_00452ed0();
  FUN_00452e60("/font_data.xml");
  FUN_00453740(local_3f0);
  FUN_00452ed0();
  iVar5 = 0;
  do {
    cVar3 = (&DAT_007c0dd8)[iVar5];
    local_2d0[iVar5] = cVar3;
    iVar5 = iVar5 + 1;
  } while (cVar3 != '\0');
  pcVar1 = &cStack_2d1;
  do {
    pcVar4 = pcVar1;
    pcVar1 = pcVar4 + 1;
  } while (pcVar4[1] != '\0');
  builtin_strncpy(pcVar4 + 1,"Data/font_data.xml",0x13);
  FUN_00452e60(local_2d0);
  FUN_005be280(&DAT_02dab540,local_360,local_3f0);
  FUN_00452ed0();
  FUN_00464470();
  FUN_005aa140();
  _DAT_008b8520 = DAT_008613cc;
  FUN_00551890(2);
  iVar5 = 0;
  if (1 < DAT_008619e0) {
    iVar5 = DAT_008619e0;
  }
  DAT_008619e8 = (uint)(1 < DAT_008619e0);
  if ((DAT_00a6ebe4 != iVar5) && (DAT_00a6ebe4 = iVar5, DAT_00a6e0c0 == 0)) {
    DAT_00a6e0c0 = (DAT_008613dd != '\0') + 1;
  }
  if (DAT_02dab8c4 == '\0') {
    DAT_02dab8b4 = iVar5;
  }
  else {
    DAT_02dab87c = iVar5;
  }
  if (DAT_02dab858 == '\0') {
    _DAT_02dab918 = DAT_02dab8b4;
    _DAT_02dab91c = DAT_02dab8b8;
  }
  else {
    _DAT_02dab918 = DAT_02dab87c;
    _DAT_02dab91c = DAT_02dab880;
  }
  FUN_00452ed0();
  return;
}

