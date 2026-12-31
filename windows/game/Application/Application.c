// Application::Application()  Windows 0x5ba520

undefined4 __fastcall FUN_005ba520(undefined4 param_1)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_194 [144];
  CHAR aCStack_104 [260];
  
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  DVar2 = GetModuleFileNameA((HMODULE)0x0,aCStack_104,0x104);
  if (DVar2 != 0) {
    pcVar3 = _strrchr(aCStack_104,0x5c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    FUN_00755770(aCStack_104);
  }
  timeBeginPeriod(1);
  DAT_008b82ac = 0xffffffff;
  FUN_005ba180(&DAT_00dcf728,&DAT_008b82a4);
  if (DAT_008b82a4 < 1) {
LAB_005ba6bc:
    if (DAT_008b8041 == '\0') {
      FUN_00453000(&DAT_007c0dd8);
      FUN_00452e60("Modules/");
      FUN_00453740(auStack_194);
      FUN_00452ed0();
      FUN_00453740(&DAT_02dab5d0);
      FUN_00452e60(&DAT_0080e0c0);
      goto LAB_005ba76a;
    }
  }
  else {
    FUN_00452fb0(&DAT_02dab5d0,(undefined4 *)&DAT_00dcf728);
    FUN_004536e0(&DAT_02dab5d0);
    cVar1 = FUN_005666c0();
    if (cVar1 != '\0') {
      FUN_004536e0(&DAT_02dab5d0);
      puVar4 = (undefined4 *)FUN_00566720(auStack_194);
      FUN_00452fb0(&DAT_02dab5d0,puVar4);
      FUN_00452ed0();
    }
    DAT_008b8041 = cVar1 != '\0';
    FUN_00488350("last_module_warband",&DAT_02dab660);
    if (DAT_02dab66c < 1) goto LAB_005ba6bc;
    FUN_004536e0(&DAT_02dab660);
    cVar1 = FUN_005666c0();
    if (cVar1 == '\0') {
      DAT_008b8041 = '\0';
      FUN_00452fb0(&DAT_02dab5d0,(undefined4 *)&DAT_02dab660);
      goto LAB_005ba6bc;
    }
    FUN_004536e0(&DAT_02dab660);
    puVar4 = (undefined4 *)FUN_00566720(auStack_194);
    FUN_00452fb0(&DAT_02dab5d0,puVar4);
    FUN_00452ed0();
    DAT_008b8041 = '\x01';
  }
  FUN_004536e0(&DAT_02dab5d0);
  puVar4 = (undefined4 *)FUN_005667a0(auStack_194);
  FUN_00452fb0(&DAT_02dab540,puVar4);
  FUN_00452ed0();
  FUN_00452e60(&DAT_0080e0c0);
LAB_005ba76a:
  FUN_00453740(auStack_194);
  FUN_00452ed0();
  DAT_008b84b1 = 0;
  DAT_008b82a0 = 0;
  iVar5 = FUN_00624936(0x56a90);
  if (iVar5 == 0) {
    DAT_008b829c = 0;
    return param_1;
  }
  DAT_008b829c = FUN_005b7380();
  return param_1;
}

