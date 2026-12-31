// Game::mod_direct(char const*)  Windows 0x490fe0

undefined4 * __thiscall FUN_00490fe0(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_90 [144];
  
  if (DAT_008b8041 == '\0') {
    uVar2 = FUN_0056d320();
    FUN_00453000(uVar2);
    FUN_00452e60("Modules/");
    FUN_00453740(local_90);
    FUN_00452ed0();
    FUN_00453740(param_1 + 0xa0);
    FUN_00452e60(&DAT_0080e0c0);
  }
  else {
    FUN_004536e0(param_1 + 0xa0);
    uVar2 = FUN_005667a0(local_90);
    FUN_00452fb0(uVar2);
    FUN_00452ed0();
    FUN_00452e60(&DAT_0080e0c0);
  }
  FUN_00453740(local_90);
  FUN_00452ed0();
  DAT_0087d198._0_1_ = 0;
  pcVar3 = (char *)FUN_00452f30();
  pcVar5 = (char *)&DAT_0087d198;
  do {
    cVar1 = *pcVar3;
    *pcVar5 = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar5 = (char *)0x87d197;
  do {
    pcVar6 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar6 != '\0');
  pcVar6 = param_2;
  for (uVar4 = (uint)((int)pcVar3 - (int)param_2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar4 = (int)pcVar3 - (int)param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return &DAT_0087d198;
}

