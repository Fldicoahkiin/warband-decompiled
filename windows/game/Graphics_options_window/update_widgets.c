// Graphics_options_window::update_widgets(bool, _D3DFORMAT, int, int)  Windows 0x58d5f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0058d5f0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 **ppuStack_1a4;
  char **ppcStack_1a0;
  char **ppcStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  undefined1 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  char *pcStack_184;
  char *pcStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_104 [32];
  undefined1 auStack_e4 [20];
  undefined4 *apuStack_d0 [6];
  undefined1 auStack_b8 [4];
  char acStack_b4 [104];
  char cStack_4c;
  int iStack_48;
  int iStack_18;
  int iStack_14;
  
  uStack_15c = DAT_00861900;
  uStack_160 = 0x58d60f;
  (**(code **)(**(int **)(param_1 + 0x168) + 0x40))();
  uStack_160 = DAT_00861904;
  uStack_164 = 0x58d622;
  (**(code **)(**(int **)(param_1 + 0x200) + 0x40))();
  uStack_164 = DAT_0086190c;
  uStack_168 = 0x58d636;
  (**(code **)(**(int **)(param_1 + 0x204) + 0x40))();
  uStack_168 = DAT_00861910;
  uStack_16c = 0x58d649;
  (**(code **)(**(int **)(param_1 + 0x208) + 0x40))();
  uStack_16c = DAT_0086196c;
  uStack_170 = 0x58d65d;
  (**(code **)(**(int **)(param_1 + 0x16c) + 0x40))();
  uStack_170 = DAT_00861908;
  uStack_174 = 0x58d670;
  (**(code **)(**(int **)(param_1 + 0x210) + 0x40))();
  uStack_174 = DAT_0086191c;
  uStack_178 = 0x58d684;
  (**(code **)(**(int **)(param_1 + 0x214) + 0x40))();
  uStack_178 = DAT_008619b8;
  iStack_17c = 0x58d697;
  (**(code **)(**(int **)(param_1 + 0x218) + 0x40))();
  iVar5 = 0;
  if (*(int *)(param_1 + 0x19c) != 0) {
    iStack_17c = DAT_00861a08;
    pcStack_180 = (char *)0x58d6b5;
    (**(code **)(**(int **)(param_1 + 0x19c) + 0x40))();
    if (DAT_00861a08 == 0) {
      DAT_008b8043 = '\0';
    }
    else {
      pcStack_180 = (char *)0x58d725;
      DAT_008b8043 = FUN_0056fe00();
      if (DAT_008b8043 != '\0') {
        pcStack_180 = "options_window_text_color";
        pcStack_184 = (char *)0x58d73f;
        FUN_00452e60();
        pcStack_180 = acStack_b4;
        pcStack_184 = (char *)0x58d751;
        uStack_170 = FUN_00456f00();
        pcStack_180 = (char *)0x58d761;
        FUN_00452ed0();
        pcStack_180 = (char *)0x58d771;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xe4))();
        pcStack_180 = (char *)&uStack_170;
        pcStack_184 = (char *)0x58d786;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xbc))();
        pcStack_184 = (char *)&uStack_170;
        puStack_188 = (undefined4 *)0x58d79b;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xb8))();
        goto LAB_0058d6e8;
      }
    }
    pcStack_180 = (char *)0x58d6d3;
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0xe0))();
    pcStack_180 = (char *)&uStack_16c;
    pcStack_184 = (char *)0x58d6e8;
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0xb8))();
  }
LAB_0058d6e8:
  if (*(int *)(param_1 + 0x1a0) != 0) {
    iStack_17c = DAT_00861a04;
    pcStack_180 = (char *)0x58d704;
    (**(code **)(**(int **)(param_1 + 0x1a0) + 0x40))();
  }
  if (DAT_00861a04 == 0) {
    DAT_008b8042 = '\0';
  }
  else {
    iStack_17c = 0x58d7aa;
    DAT_008b8042 = FUN_00578390();
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    iStack_17c = DAT_00861a0c;
    pcStack_180 = (char *)0x58d7ca;
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0x40))();
  }
  if (*(int *)(param_1 + 0x1bc) != 0) {
    iStack_17c = DAT_00861a18;
    pcStack_180 = (char *)0x58d7e6;
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x40))();
  }
  if (*(int *)(param_1 + 0x194) != 0) {
    iStack_17c = DAT_00861a00;
    pcStack_180 = (char *)0x58d801;
    (**(code **)(**(int **)(param_1 + 0x194) + 0x40))();
  }
  iStack_17c = DAT_008619f8;
  pcStack_180 = (char *)0x58d815;
  (**(code **)(**(int **)(param_1 + 0x18c) + 0x40))();
  if (-1 < iStack_18) {
    pcStack_180 = (char *)(5 - iStack_18);
    pcStack_184 = (char *)0x58d835;
    (**(code **)(**(int **)(param_1 + 0x160) + 0x40))();
  }
  if (-1 < iStack_14) {
    pcStack_180 = (char *)(5 - iStack_14);
    pcStack_184 = (char *)0x58d855;
    (**(code **)(**(int **)(param_1 + 0x164) + 0x40))();
  }
  pcStack_180 = (char *)(float)DAT_00861918;
  pcStack_184 = (char *)0x58d86c;
  (**(code **)(**(int **)(param_1 + 0x15c) + 0x48))();
  pcStack_184 = "ui_percentage_value";
  puStack_188 = (undefined4 *)0x58d87a;
  FUN_00452e60();
  pcStack_184 = (char *)DAT_00861918;
  puStack_188 = &uStack_168;
  puStack_18c = (undefined4 *)0x58d890;
  FUN_0045b0b0();
  puStack_188 = (undefined4 *)0x58d897;
  puStack_188 = (undefined4 *)FUN_00452f30();
  puStack_190 = auStack_b8;
  puStack_18c = (undefined4 *)0x80;
  uStack_194 = 0x58d8aa;
  FUN_00404380();
  pcStack_184 = (char *)0x58d8b6;
  FUN_00452ed0();
  pcStack_184 = auStack_b8;
  puStack_188 = (undefined4 *)0x58d8c7;
  FUN_00452e60();
  pcStack_184 = (char *)&uStack_168;
  puStack_188 = &uStack_170;
  puStack_18c = (undefined4 *)0x58d8e1;
  (**(code **)(**(int **)(param_1 + 0x1e0) + 200))();
  puStack_18c = (undefined4 *)0x58d8ea;
  FUN_00452ed0();
  puStack_18c = &uStack_178;
  puStack_190 = (undefined1 *)0x58d8ff;
  (**(code **)(**(int **)(param_1 + 0x1e0) + 0xb8))();
  puStack_190 = _DAT_00861974;
  uStack_194 = 0x58d916;
  (**(code **)(**(int **)(param_1 + 0x150) + 0x48))();
  uStack_194 = _DAT_00861978;
  fStack_198 = 8.159432e-39;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x48))();
  fStack_198 = (float)(int)DAT_00861988;
  ppcStack_19c = (char **)0x58d944;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x48))();
  ppcStack_19c = (char **)0x81935c;
  ppcStack_1a0 = (char **)0x58d952;
  FUN_00452e60();
  ppcStack_19c = (char **)DAT_00861988;
  ppcStack_1a0 = &pcStack_180;
  ppuStack_1a4 = (undefined1 **)0x58d968;
  FUN_0045b0b0();
  ppcStack_1a0 = (char **)0x58d96f;
  ppcStack_1a0 = (char **)FUN_00452f30();
  ppuStack_1a4 = (undefined1 **)0x80;
  FUN_00404380(apuStack_d0);
  ppcStack_19c = (char **)0x58d98e;
  FUN_00452ed0();
  ppcStack_19c = (char **)apuStack_d0;
  ppcStack_1a0 = (char **)0x58d99f;
  FUN_00452e60();
  ppcStack_19c = &pcStack_180;
  ppcStack_1a0 = (char **)&puStack_188;
  ppuStack_1a4 = (undefined1 **)0x58d9b9;
  (**(code **)(**(int **)(param_1 + 0x1cc) + 200))();
  ppuStack_1a4 = (undefined1 **)0x58d9c2;
  FUN_00452ed0();
  ppuStack_1a4 = &puStack_190;
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0xb8))();
  (**(code **)(**(int **)(param_1 + 0x1a8) + 0x40))(2 - DAT_00861a14);
  if (*(int *)(param_1 + 0x1b0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1b0) + 0x48))(_DAT_00861a10);
    iVar4 = *(int *)(param_1 + 0x1b0);
    ppcStack_1a0 = (char **)((_DAT_00861a10 - *(float *)(iVar4 + 0x2c0)) *
                             (75.0 / (*(float *)(iVar4 + 0x2c4) - *(float *)(iVar4 + 0x2c0))) + 25.0
                            );
    if (100.0 < (float)ppcStack_1a0) {
      ppcStack_1a0 = (char **)0x42c80000;
    }
    FUN_00452e60("ui_percentage_value");
    uVar3 = FUN_00624870();
    FUN_0045b0b0(&uStack_194);
    uVar3 = FUN_00452f30(uVar3);
    FUN_00404380(auStack_e4,0x80,uVar3);
    FUN_00452ed0();
    FUN_00452e60(auStack_e4);
    (**(code **)(**(int **)(param_1 + 0x1b8) + 200))(&ppcStack_19c,&uStack_194);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0xb8))(&ppuStack_1a4);
  }
  if ((DAT_008b8042 == '\0') && (DAT_008b8043 == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if ((cStack_4c != cVar2) || (iStack_48 != (-(uint)(DAT_008b8043 != '\0') & 0x5c) + 0x15)) {
    (**(code **)(**(int **)(param_1 + 0x178) + 0x108))();
    FUN_00452e60("ui_none");
    iVar4 = **(int **)(param_1 + 0x178);
    uVar3 = FUN_0045b0b0(&puStack_190);
    (**(code **)(iVar4 + 0x100))(uVar3);
    FUN_00452ed0();
    if ((DAT_008b8042 != '\0') || (DAT_008b8043 != '\0')) {
      FUN_0041df30();
      uVar6 = 0;
      if (DAT_00a6ef34 - DAT_00a6ef30 >> 2 != 0) {
        do {
          FUN_00404380(auStack_104,0x20,&DAT_00819350,*(undefined4 *)(DAT_00a6ef30 + uVar6 * 4));
          FUN_00452e60(auStack_104);
          (**(code **)(**(int **)(param_1 + 0x178) + 0x100))(&uStack_194);
          FUN_00452ed0();
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(DAT_00a6ef34 - DAT_00a6ef30 >> 2));
      }
      (**(code **)(**(int **)(param_1 + 0x178) + 0x40))(0);
      FUN_00581390();
      return;
    }
    FUN_0041dfe0();
    if (DAT_02dab858 == '\0') {
      _DAT_02dab91c = DAT_02dab8b8;
      iVar4 = DAT_02dab8b4;
    }
    else {
      _DAT_02dab91c = DAT_02dab880;
      iVar4 = DAT_02dab87c;
    }
    uVar6 = 0;
    _DAT_02dab918 = iVar4;
    if (DAT_00a6ef44 - DAT_00a6ef40 >> 2 != 0) {
      do {
        iVar1 = *(int *)(DAT_00a6ef40 + uVar6 * 4);
        if (iVar4 == iVar1) {
          iVar5 = uVar6 + 1;
        }
        FUN_00404380(auStack_104,0x20,&DAT_00819350,iVar1);
        FUN_00452e60(auStack_104);
        (**(code **)(**(int **)(param_1 + 0x178) + 0x100))(&uStack_194);
        FUN_00452ed0();
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(DAT_00a6ef44 - DAT_00a6ef40 >> 2));
    }
    (**(code **)(**(int **)(param_1 + 0x178) + 0x40))(iVar5);
    FUN_00581390();
  }
  return;
}

