// FUN_00618910  Windows 0x618910

void FUN_00618910(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_190 [143];
  char cStack_101;
  char local_100 [256];
  
  iVar2 = 0;
  do {
    cVar1 = (&DAT_007c0dd8)[iVar2];
    local_190[iVar2 + 0x90] = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  pcVar4 = &cStack_101;
  do {
    pcVar3 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar3 != '\0');
  pcVar3 = "Data/skeleton_bodies.xml";
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar4 = pcVar4 + 4;
  }
  *pcVar4 = *pcVar3;
  FUN_00452e60(local_100);
  FUN_00618690(&DAT_02dab540,local_190);
  FUN_00452ed0();
  FUN_005abd60();
  return;
}

