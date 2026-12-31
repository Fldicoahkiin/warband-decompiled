// Application::load_game_variables()  Windows 0x586df0

void FUN_00586df0(void)

{
  char cVar1;
  char *pcVar2;
  FILE *pFVar3;
  int iVar4;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60(&DAT_007c0dd8);
  FUN_0056d330(local_120);
  FUN_00452e60("game_variables.txt");
  FUN_00453740(local_90);
  FUN_00452ed0();
  pcVar2 = (char *)FUN_00452f30();
  pFVar3 = _fopen(pcVar2,"r");
  if (pFVar3 != (FILE *)0x0) {
    FUN_00417540(pFVar3);
    _fclose(pFVar3);
  }
  FUN_00452ed0();
  cVar1 = FUN_00453120("Native");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60("Modules/Native/game_variables.txt");
    FUN_00453740(local_90);
    FUN_00452ed0();
    pcVar2 = (char *)FUN_00452f30();
    pFVar3 = _fopen(pcVar2,"r");
    if (pFVar3 == (FILE *)0x0) {
      if (DAT_008b8540 != 0) {
        FUN_00455e60(
                    "Default game_variables.txt cannot be loaded, make sure you have Native module installed or set all game variables!"
                    );
      }
    }
    else {
      iVar4 = FUN_00624936(0x120004);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_004176b0();
      }
      FUN_00417540(pFVar3);
      FUN_005711e0(iVar4);
      _fclose(pFVar3);
      if (iVar4 != 0) {
        FUN_00417680();
        FUN_00624159(iVar4);
        FUN_00452ed0();
        return;
      }
    }
    FUN_00452ed0();
  }
  return;
}

