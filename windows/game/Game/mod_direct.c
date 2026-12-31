// Game::mod_direct(char const*)  Windows 0x490fe0

undefined4 * __thiscall FUN_00490fe0(int param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_90 [144];
  
  if (DAT_008b8041 == '\0') {
    uVar3 = FUN_0056d320();
    FUN_00453000(uVar3);
    FUN_00452e60("Modules/");
    FUN_00453740(local_90);
    FUN_00452ed0();
    FUN_00453740(param_1 + 0xa0);
    FUN_00452e60(&DAT_0080e0c0);
  }
  else {
    FUN_004536e0(param_1 + 0xa0);
    puVar2 = (undefined4 *)FUN_005667a0(local_90);
    FUN_00452fb0(&DAT_02dab540,puVar2);
    FUN_00452ed0();
    FUN_00452e60(&DAT_0080e0c0);
  }
  FUN_00453740(local_90);
  FUN_00452ed0();
  DAT_0087d198._0_1_ = 0;
  pcVar4 = (char *)FUN_00452f30();
  pcVar6 = (char *)&DAT_0087d198;
  do {
    cVar1 = *pcVar4;
    *pcVar6 = cVar1;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)0x87d197;
  do {
    pcVar7 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = param_2;
  for (uVar5 = (uint)((int)pcVar4 - (int)param_2) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar5 = (int)pcVar4 - (int)param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return &DAT_0087d198;
}

