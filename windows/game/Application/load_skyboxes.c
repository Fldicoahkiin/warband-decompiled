// Application::load_skyboxes()  Windows 0x578130

void FUN_00578130(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 auStack_2ca [313];
  char cStack_191;
  char acStack_190 [400];
  
  if (DAT_008b857c != (uint *)0x0) {
    iVar1 = *(int *)((int)DAT_008b857c + -4);
    iVar6 = (int)DAT_008b857c + -4;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00625b52(iVar6);
  }
  FUN_00452e40();
  FUN_00452e40();
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("Data/skyboxes.txt");
  FUN_00453740(acStack_190);
  FUN_00452ed0();
  uVar5 = FUN_00452f30();
  cVar4 = FUN_00439d80(uVar5);
  if (cVar4 == '\0') {
    iVar6 = 0;
    do {
      cVar4 = (&DAT_007c0dd8)[iVar6];
      acStack_190[iVar6] = cVar4;
      iVar6 = iVar6 + 1;
    } while (cVar4 != '\0');
    pcVar3 = &cStack_191;
    do {
      pcVar7 = pcVar3;
      pcVar3 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"Data/skyboxes.txt",0x12);
    cVar4 = FUN_00439d80(acStack_190);
    if (cVar4 == '\0') {
      FUN_00455da0("Unable to open %s",acStack_190);
    }
  }
  FUN_00439a20(&DAT_008b8580);
  uVar2 = DAT_008b8580;
  uVar9 = -(uint)((int)((ulonglong)DAT_008b8580 * 0x15c >> 0x20) != 0) |
          (uint)((ulonglong)DAT_008b8580 * 0x15c);
  puVar8 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar9) | uVar9 + 4);
  if (puVar8 == (uint *)0x0) {
    DAT_008b857c = (uint *)0x0;
  }
  else {
    *puVar8 = uVar2;
    _vector_constructor_iterator_(puVar8 + 1,0x15c,uVar2,FUN_00571df0);
    DAT_008b857c = puVar8 + 1;
  }
  iVar6 = 0;
  if (0 < (int)DAT_008b8580) {
    do {
      FUN_00571e10(auStack_2ca + -6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)DAT_008b8580);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

