// Application::load_skyboxes()  Windows 0x578130

void FUN_00578130(void)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 auStack_2ca [2];
  undefined4 local_2c8 [36];
  undefined4 uStack_238;
  undefined1 uStack_234;
  undefined4 uStack_230;
  undefined1 uStack_22c;
  undefined4 auStack_228 [36];
  undefined4 uStack_198;
  undefined1 uStack_194;
  char cStack_191;
  char acStack_190 [400];
  
  if (DAT_008b857c != (int *)0x0) {
    iVar1 = *(int *)((int)DAT_008b857c + -4);
    iVar5 = (int)DAT_008b857c + -4;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00625b52(iVar5);
  }
  FUN_00452e40(local_2c8);
  FUN_00452e40(auStack_228);
  uStack_234 = 0;
  uStack_230 = 0;
  uStack_194 = 1;
  uStack_198 = 0;
  uStack_238 = 0;
  uStack_22c = 0;
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("Data/skyboxes.txt");
  FUN_00453740(acStack_190);
  FUN_00452ed0();
  uVar4 = FUN_00452f30();
  cVar3 = FUN_00439d80(uVar4);
  if (cVar3 == '\0') {
    iVar5 = 0;
    do {
      cVar3 = (&DAT_007c0dd8)[iVar5];
      acStack_190[iVar5] = cVar3;
      iVar5 = iVar5 + 1;
    } while (cVar3 != '\0');
    pcVar2 = &cStack_191;
    do {
      pcVar6 = pcVar2;
      pcVar2 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    builtin_strncpy(pcVar6 + 1,"Data/skyboxes.txt",0x12);
    cVar3 = FUN_00439d80(acStack_190);
    if (cVar3 == '\0') {
      FUN_00455da0("Unable to open %s",(char)acStack_190);
    }
  }
  FUN_00439a20(&DAT_008b8580);
  iVar5 = DAT_008b8580;
  piVar7 = (int *)FUN_00623e32();
  if (piVar7 == (int *)0x0) {
    DAT_008b857c = (int *)0x0;
  }
  else {
    *piVar7 = iVar5;
    _vector_constructor_iterator_(piVar7 + 1,0x15c,iVar5,FUN_00571df0);
    DAT_008b857c = piVar7 + 1;
  }
  iVar5 = 0;
  if (0 < DAT_008b8580) {
    do {
      FUN_00571e10(auStack_2ca + -6);
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_008b8580);
  }
  uStack_198 = CONCAT31(uStack_198._1_3_,1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

