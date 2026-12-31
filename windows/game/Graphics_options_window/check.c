// Graphics_options_window::check(float)  Windows 0x601d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00601d00(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  FILE *_File;
  int iVar13;
  uint uVar14;
  bool bVar15;
  float10 fVar16;
  int iVar17;
  uint uVar18;
  undefined4 uStack_458;
  undefined1 **ppuStack_454;
  undefined1 **ppuStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 *puStack_438;
  undefined1 *puStack_434;
  char *pcStack_430;
  undefined4 uStack_42c;
  int iStack_428;
  undefined4 uStack_424;
  undefined1 auStack_3bc [28];
  undefined1 auStack_3a0 [12];
  undefined1 *apuStack_394 [8];
  undefined1 auStack_374 [68];
  undefined1 auStack_330 [44];
  undefined1 auStack_304 [4];
  undefined1 auStack_300 [12];
  undefined1 auStack_2f4 [4];
  char acStack_2f0 [44];
  undefined1 auStack_2c4 [72];
  undefined1 auStack_27c [552];
  undefined4 uStack_54;
  
  if (DAT_00870bf0 != 0) {
    FUN_0057be20();
    (**(code **)(**(int **)(*(int *)(param_1 + 0x228) + 0x754) + 0x5c))();
  }
  uStack_424 = 0x10000;
  iVar13 = (-(uint)(DAT_008b8043 != '\0') & 0x5c) + 0x15;
  iStack_428 = 0x601d85;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1c4) + 0x58))();
  if (cVar1 != '\0') {
    iStack_428 = 0x601d96;
    iVar9 = (**(code **)(**(int **)(param_1 + 0x1c4) + 0x44))();
    if (DAT_008618ec != iVar9) {
      puStack_434 = (undefined1 *)0x601db1;
      DAT_008618ec = iVar9;
      pcStack_430 = (char *)iVar9;
      iStack_428 = iVar13;
      FUN_0058dd30();
    }
  }
  if ((DAT_00dd8048 != 0) && (DAT_008b829c != (int *)0x0)) {
    iStack_428 = 1;
    pcStack_430 = (char *)0x601dd6;
    FUN_00518f80();
  }
  iStack_428 = 0x10000;
  uStack_42c = 0x601de8;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x168) + 0x58))();
  if (cVar1 != '\0') {
    uStack_42c = 0x601df9;
    DAT_00861900 = (**(code **)(**(int **)(param_1 + 0x168) + 0x44))();
    uStack_42c = 0x601e05;
    FUN_00580fc0();
  }
  uStack_42c = 0x10000;
  pcStack_430 = (char *)0x601e19;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x58))();
  if (cVar2 != '\0') {
    pcStack_430 = "ui_change_directx_explanation";
    puStack_434 = (undefined1 *)0x601e2e;
    FUN_00452e60();
    pcStack_430 = "DirectX";
    puStack_434 = (undefined1 *)0x601e3f;
    FUN_00452e60();
    pcStack_430 = auStack_2c4;
    puStack_434 = (undefined1 *)0x601e51;
    pcStack_430 = (char *)FUN_0045b0b0();
    puStack_434 = auStack_374;
    puStack_438 = (undefined1 *)0x601e65;
    FUN_00541820();
    pcStack_430 = (char *)0x601e71;
    FUN_00452ed0();
    pcStack_430 = "j";
    FUN_00452ed0();
    pcStack_430 = (char *)0x0;
    puStack_434 = (undefined1 *)0x601e89;
    FUN_0054f830();
  }
  pcStack_430 = (char *)0x10000;
  puStack_434 = (undefined1 *)0x601e9b;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x58))();
  if (cVar2 != '\0') {
    puStack_434 = (undefined1 *)0x601eac;
    DAT_00861904 = (**(code **)(**(int **)(param_1 + 0x200) + 0x44))();
    puStack_434 = (undefined1 *)0x601eb8;
    FUN_00580fc0();
  }
  puStack_434 = (undefined1 *)0x10000;
  puStack_438 = (undefined1 *)0x601ecc;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x204) + 0x58))();
  if (cVar3 != '\0') {
    puStack_438 = (undefined1 *)0x601edd;
    DAT_0086190c = (**(code **)(**(int **)(param_1 + 0x204) + 0x44))();
    puStack_438 = (undefined1 *)0x601ee9;
    FUN_00580fc0();
  }
  puStack_438 = (undefined1 *)0x10000;
  uStack_43c = 0x601efd;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x208) + 0x58))();
  if (cVar4 != '\0') {
    uStack_43c = 0x601f0e;
    DAT_00861910 = (**(code **)(**(int **)(param_1 + 0x208) + 0x44))();
    *(undefined1 *)(param_1 + 0x250) = 1;
    uStack_43c = 0x601f21;
    FUN_00580fc0();
  }
  uStack_43c = 0x10000;
  uStack_440 = 0x601f35;
  cVar5 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x58))();
  if (cVar5 != '\0') {
    uStack_440 = 0x601f46;
    DAT_0086196c = (**(code **)(**(int **)(param_1 + 0x16c) + 0x44))();
    *(undefined1 *)(param_1 + 0x250) = 1;
    uStack_440 = 0x601f59;
    FUN_00580fc0();
  }
  uStack_440 = 0x10000;
  uStack_444 = 0x601f6d;
  cVar6 = (**(code **)(**(int **)(param_1 + 0x210) + 0x58))();
  if (cVar6 != '\0') {
    uStack_444 = 0x601f7e;
    DAT_00861908 = (**(code **)(**(int **)(param_1 + 0x210) + 0x44))();
    uStack_444 = 0x601f8a;
    FUN_00580fc0();
  }
  uStack_444 = 0x10000;
  uStack_448 = 0x601f9e;
  cVar7 = (**(code **)(**(int **)(param_1 + 0x214) + 0x58))();
  if (cVar7 != '\0') {
    uStack_448 = 0x601faf;
    DAT_0086191c = (**(code **)(**(int **)(param_1 + 0x214) + 0x44))();
    uStack_448 = 0x601fbb;
    FUN_00580fc0();
  }
  uStack_448 = 0x10000;
  uStack_44c = 0x601fcf;
  cVar8 = (**(code **)(**(int **)(param_1 + 0x218) + 0x58))();
  if (cVar8 != '\0') {
    uStack_44c = 0x601fe0;
    DAT_008619b8 = (**(code **)(**(int **)(param_1 + 0x218) + 0x44))();
    *(undefined1 *)(param_1 + 0x250) = 1;
    uStack_44c = 0x601ff3;
    FUN_00580fc0();
  }
  bVar15 = cVar8 != '\0' ||
           (cVar7 != '\0' ||
           (cVar6 != '\0' ||
           (cVar5 != '\0' || (cVar4 != '\0' || (cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0'))))
           ));
  uStack_44c = 0x10000;
  ppuStack_450 = (undefined1 **)0x602007;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x178) + 0x58))();
  if (cVar1 != '\0') {
    ppuStack_450 = (undefined1 **)0x602012;
    FUN_00581390();
  }
  if (*(int **)(param_1 + 0x19c) != (int *)0x0) {
    ppuStack_450 = (undefined1 **)0x10000;
    ppuStack_454 = (undefined1 **)0x60202c;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x19c) + 0x58))();
    if (cVar1 != '\0') {
      ppuStack_450 = (undefined1 **)0x602041;
      DAT_00861a08 = (**(code **)(**(int **)(param_1 + 0x19c) + 0x44))();
      if (DAT_00861a08 == 0) {
        DAT_008b8043 = '\0';
      }
      else {
        ppuStack_450 = (undefined1 **)0x60205b;
        DAT_008b8043 = FUN_0056fe00();
      }
      ppuStack_450 = (undefined1 **)0x602067;
      FUN_00580fc0();
      bVar15 = true;
      if (DAT_008b8043 == '\0') {
        ppuStack_450 = (undefined1 **)0x6020f1;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xe0))();
        ppuStack_450 = &puStack_434;
        ppuStack_454 = (undefined1 **)0x602106;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xb8))();
      }
      else {
        ppuStack_450 = (undefined1 **)0x819370;
        ppuStack_454 = (undefined1 **)0x602083;
        FUN_00452e60();
        ppuStack_450 = apuStack_394;
        ppuStack_454 = (undefined1 **)0x602095;
        puStack_438 = (undefined1 *)FUN_00456f00();
        ppuStack_450 = (undefined1 **)0x6020a5;
        FUN_00452ed0();
        ppuStack_450 = (undefined1 **)0x6020b5;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xe4))();
        ppuStack_450 = &puStack_438;
        ppuStack_454 = (undefined1 **)0x6020ca;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xbc))();
        ppuStack_454 = &puStack_438;
        uStack_458 = 8.828e-39;
        (**(code **)(**(int **)(param_1 + 0x1a4) + 0xb8))();
      }
    }
  }
  if (*(int **)(param_1 + 0x1a0) != (int *)0x0) {
    ppuStack_450 = (undefined1 **)0x10000;
    ppuStack_454 = (undefined1 **)0x60211c;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x58))();
    if (cVar1 != '\0') {
      ppuStack_450 = (undefined1 **)0x60212d;
      DAT_00861a04 = (**(code **)(**(int **)(param_1 + 0x1a0) + 0x44))();
      if (DAT_00861a04 == 0) {
        DAT_008b8042 = '\0';
      }
      else {
        ppuStack_450 = (undefined1 **)0x602147;
        DAT_008b8042 = FUN_00578390();
      }
      ppuStack_450 = (undefined1 **)0x602153;
      FUN_00580fc0();
      bVar15 = true;
    }
  }
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    ppuStack_450 = (undefined1 **)0x10000;
    ppuStack_454 = (undefined1 **)0x60216b;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x58))();
    if (cVar1 != '\0') {
      ppuStack_450 = (undefined1 **)0x60217c;
      DAT_00861a0c = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x44))();
      ppuStack_450 = (undefined1 **)0x602188;
      FUN_00580fc0();
      bVar15 = true;
    }
  }
  if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
    ppuStack_450 = (undefined1 **)0x10000;
    ppuStack_454 = (undefined1 **)0x6021a0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x1bc) + 0x58))();
    if (cVar1 != '\0') {
      ppuStack_450 = (undefined1 **)0x6021b1;
      DAT_00861a18 = (**(code **)(**(int **)(param_1 + 0x1bc) + 0x44))();
      ppuStack_450 = (undefined1 **)0x6021bd;
      FUN_00580fc0();
    }
  }
  if (*(int **)(param_1 + 0x194) != (int *)0x0) {
    ppuStack_450 = (undefined1 **)0x10000;
    ppuStack_454 = (undefined1 **)0x6021d3;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x194) + 0x58))();
    if (cVar1 != '\0') {
      ppuStack_450 = (undefined1 **)0x6021e4;
      DAT_00861a00 = (**(code **)(**(int **)(param_1 + 0x194) + 0x44))();
      ppuStack_450 = (undefined1 **)0x6021f0;
      FUN_00580fc0();
      bVar15 = true;
    }
  }
  ppuStack_450 = (undefined1 **)0x10000;
  ppuStack_454 = (undefined1 **)0x602204;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x58))();
  if (cVar1 != '\0') {
    ppuStack_454 = (undefined1 **)0x602215;
    DAT_008619f8 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x44))();
    ppuStack_454 = (undefined1 **)0x602221;
    FUN_00580fc0();
    bVar15 = true;
    *(undefined1 *)(param_1 + 0x250) = 1;
  }
  ppuStack_454 = (undefined1 **)0x10000;
  uStack_458 = 8.828487e-39;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x160) + 0x58))();
  if (cVar1 != '\0') {
    uStack_458 = 8.828511e-39;
    _DAT_008618e0 = (**(code **)(**(int **)(param_1 + 0x160) + 0x44))();
    _DAT_008618e0 = 5 - _DAT_008618e0;
    uStack_458 = 8.828543e-39;
    FUN_00405540();
    uStack_458 = 8.828553e-39;
    FUN_00580fc0();
    bVar15 = true;
  }
  uStack_458 = 9.18355e-41;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x164) + 0x58))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x164) + 0x44))();
    FUN_00417380();
    FUN_00580fc0();
    bVar15 = true;
  }
  if ((*(int **)(param_1 + 0x14c) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x58))(), cVar1 != '\0')) {
    fVar16 = (float10)(**(code **)(**(int **)(param_1 + 0x14c) + 0x4c))();
    _DAT_00861970 = (float)fVar16;
    if (DAT_008613dd != '\0') {
      FUN_0046b630();
      FUN_0046b610();
      FUN_0046b610();
    }
    FUN_004337e0();
    if (DAT_008613dd != '\0') {
      FUN_0046b630();
    }
    pcVar12 = acStack_2f0;
    iVar17 = 10;
    iVar9 = FUN_00624870();
    __itoa(iVar9,pcVar12,iVar17);
    FUN_00452e60();
    FUN_00452e60();
    FUN_004545b0(1);
    FUN_00452ed0();
    cVar1 = FUN_00453050();
    if (cVar1 != '\0') {
      FUN_00452e60();
      puVar10 = (undefined4 *)FUN_0045b0b0();
      FUN_00452fb0(auStack_3a0,puVar10);
      FUN_00452ed0();
    }
    (**(code **)(**(int **)(param_1 + 0x1d8) + 200))(&uStack_440);
    (**(code **)(**(int **)(param_1 + 0x1d8) + 0xb8))(&uStack_448);
    FUN_00452ed0();
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x15c) + 0x58))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x15c) + 0x4c))();
    DAT_00861918 = FUN_00624870();
    FUN_00452e60("ui_percentage_value");
    uVar11 = DAT_00861918;
    FUN_0045b0b0(&puStack_434);
    uVar11 = FUN_00452f30(uVar11);
    FUN_00404380(auStack_2f4,0x80,uVar11);
    FUN_00452ed0();
    FUN_00452e60(auStack_2f4);
    (**(code **)(**(int **)(param_1 + 0x1e0) + 200))(&uStack_444,&puStack_434);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x1e0) + 0xb8))(&uStack_44c);
    *(undefined1 *)(param_1 + 0x250) = 1;
    FUN_00580fc0();
    bVar15 = true;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    fVar16 = (float10)(**(code **)(**(int **)(param_1 + 0x150) + 0x4c))();
    _DAT_00861974 = (float)fVar16;
    FUN_00580fc0();
    bVar15 = true;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x154) + 0x58))();
  if (cVar1 != '\0') {
    fVar16 = (float10)(**(code **)(**(int **)(param_1 + 0x154) + 0x4c))();
    _DAT_00861978 = (float)fVar16;
    FUN_00580fc0();
    bVar15 = true;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x158) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x4c))();
    DAT_00861988 = FUN_00624870();
    FUN_00452e60("ui_percentage_value");
    iVar9 = DAT_00861988;
    FUN_0045b0b0(&uStack_440);
    uVar11 = FUN_00452f30(iVar9);
    FUN_00404380(auStack_300,0x80,uVar11);
    FUN_00452ed0();
    FUN_00452e60(auStack_300);
    (**(code **)(**(int **)(param_1 + 0x1cc) + 200))(&ppuStack_450,&uStack_440);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x1cc) + 0xb8))(&uStack_458);
    FUN_00580fc0();
    bVar15 = true;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1a8) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x1a8) + 0x44))();
    DAT_00861a14 = 2 - iVar9;
    if (DAT_00861a14 == 2) {
      if (DAT_008b8270 == 0) {
LAB_00602676:
        DAT_00861a14 = 3;
      }
    }
    else if (DAT_00861a14 < 0) {
      DAT_00861a14 = 0;
    }
    else if (3 < DAT_00861a14) goto LAB_00602676;
    FUN_00580fc0();
    bVar15 = true;
    if (DAT_008b8270 == 0) {
      *(undefined1 *)(param_1 + 0x250) = 1;
    }
  }
  if ((*(int **)(param_1 + 0x1b0) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x1b0) + 0x58))(0x10000), cVar1 != '\0')) {
    fVar16 = (float10)(**(code **)(**(int **)(param_1 + 0x1b0) + 0x4c))();
    _DAT_00861a10 = (float)fVar16;
    iVar9 = *(int *)(param_1 + 0x1b0);
    uStack_458 = (_DAT_00861a10 - *(float *)(iVar9 + 0x2c0)) *
                 (75.0 / (*(float *)(iVar9 + 0x2c4) - *(float *)(iVar9 + 0x2c0))) + 25.0;
    if (100.0 < uStack_458) {
      uStack_458 = 100.0;
    }
    FUN_00452e60("ui_percentage_value");
    uVar11 = FUN_00624870();
    FUN_0045b0b0(&uStack_444);
    uVar11 = FUN_00452f30(uVar11);
    FUN_00404380(auStack_304,0x80,uVar11);
    FUN_00452ed0();
    FUN_00452e60(auStack_304);
    (**(code **)(**(int **)(param_1 + 0x1b8) + 200))(&ppuStack_454,&uStack_444);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0xb8))((int)register0x00000010 + -0x45c);
    FUN_00580fc0();
    bVar15 = true;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x170) + 0x58))(0x10000);
  if (cVar1 == '\0') {
    if (!bVar15) goto LAB_006028ed;
  }
  else {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x170) + 0x44))();
    FUN_004536e0(iVar9 * 0x90 + *(int *)(*(int *)(param_1 + 0x170) + 0x2e8));
    iVar9 = FUN_004535f0((int)register0x00000010 + -0x45d,0);
    uStack_458 = (float)FUN_004535f0((int)register0x00000010 + -0x45d,0);
    ppuStack_450 = (undefined1 **)0x0;
    FUN_00453c40(&uStack_448,&ppuStack_450,(int)register0x00000010 + -0x45c);
    pcVar12 = (char *)FUN_00452f30();
    DAT_008619d4 = FUN_00626c10(pcVar12);
    FUN_00452ed0();
    ppuStack_450 = (undefined1 **)(iVar9 + 1);
    FUN_00453c40(&uStack_448,&ppuStack_450,&uStack_458);
    pcVar12 = (char *)FUN_00452f30();
    DAT_008619d8 = FUN_00626c10(pcVar12);
    FUN_00452ed0();
    FUN_0056d790();
    FUN_00580fc0();
    FUN_00452ed0();
  }
  DAT_008618ec = 0;
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0x40))(0);
LAB_006028ed:
  cVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x251) = 1;
    if (((DAT_00dd8048 == 1) && (DAT_00dd9df0 != 0)) &&
       ((*(uint *)(param_1 + 0x230) != DAT_00861900 || (*(int *)(param_1 + 0x234) != DAT_00861908)))
       ) {
      FUN_0047d160();
      ppuStack_454 = (undefined1 **)(-(uint)(DAT_008619b4 != 0) & DAT_00861900);
      FUN_004835c0(auStack_27c,&ppuStack_454,(int)register0x00000010 + -0x45c);
      FUN_0048afb0(auStack_27c);
    }
    bVar15 = *(int *)(param_1 + 0x22c) != DAT_00861988;
    uVar18 = (uint)bVar15;
    uVar14 = (uint)(*(int *)(param_1 + 0x238) != DAT_00861a08);
    cVar1 = *(char *)(param_1 + 0x240) != DAT_008b8042;
    if ((DAT_00861a00 != *(int *)(param_1 + 0x23c)) || (DAT_00861a18 != *(int *)(param_1 + 0x244)))
    {
      FUN_00442170();
    }
    cVar2 = (char)uVar14;
    if ((bVar15) || (cVar2 != '\0')) {
      FUN_0043d970(uVar18,uVar14);
      FUN_0043d820();
    }
    _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
    FUN_00404550(_File);
    _fclose(_File);
    if (*(char *)(param_1 + 0x250) != '\0') {
      FUN_00452e60("ui_change_graphics_settings_explanation");
      FUN_00452e60(&DAT_007c0dd8);
      uVar11 = FUN_0045b0b0(auStack_3bc);
      FUN_00541820(&uStack_44c,uVar11);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_0054f830(0);
    }
    if ((cVar2 != '\0') || (cVar1 != '\0')) {
      DAT_008b84b0 = 1;
    }
    if (*(int *)(param_1 + 0x248) != DAT_0086191c) {
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
        FUN_0046b610(1);
        FUN_0046b610(1);
      }
      FUN_0041d1d0();
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
      }
    }
    if (((*(int *)(param_1 + 0x24c) != DAT_00861a14) && (DAT_008b829c != (int *)0x0)) &&
       (*DAT_008b829c != 0)) {
      FUN_00591280();
    }
  }
  if ((DAT_008b8042 == '\0') && (DAT_008b8043 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (((char)ppuStack_450 != cVar1) || (iVar13 != (-(uint)(DAT_008b8043 != '\0') & 0x5c) + 0x15)) {
    (**(code **)(**(int **)(param_1 + 0x178) + 0x108))();
    FUN_00452e60("ui_none");
    iVar13 = **(int **)(param_1 + 0x178);
    uVar11 = FUN_0045b0b0(&uStack_44c);
    (**(code **)(iVar13 + 0x100))(uVar11);
    FUN_00452ed0();
    if ((DAT_008b8042 == '\0') && (DAT_008b8043 == '\0')) {
      FUN_0041dfe0();
      if (DAT_02dab858 == '\0') {
        _DAT_02dab91c = DAT_02dab8b8;
        iVar9 = DAT_02dab8b4;
      }
      else {
        _DAT_02dab91c = DAT_02dab880;
        iVar9 = DAT_02dab87c;
      }
      iVar13 = 0;
      uVar14 = 0;
      _DAT_02dab918 = iVar9;
      if (DAT_00a6ef44 - DAT_00a6ef40 >> 2 != 0) {
        do {
          iVar17 = *(int *)(DAT_00a6ef40 + uVar14 * 4);
          if (iVar9 == iVar17) {
            iVar13 = uVar14 + 1;
          }
          FUN_00404380(auStack_330,0x20,&DAT_00819350,iVar17);
          FUN_00452e60(auStack_330);
          (**(code **)(**(int **)(param_1 + 0x178) + 0x100))(&ppuStack_450);
          FUN_00452ed0();
          uVar14 = uVar14 + 1;
        } while (uVar14 < (uint)(DAT_00a6ef44 - DAT_00a6ef40 >> 2));
      }
    }
    else {
      FUN_0041df30();
      uVar14 = 0;
      if (DAT_00a6ef34 - DAT_00a6ef30 >> 2 != 0) {
        do {
          FUN_00404380(auStack_330,0x20,&DAT_00819350,*(undefined4 *)(DAT_00a6ef30 + uVar14 * 4));
          FUN_00452e60(auStack_330);
          (**(code **)(**(int **)(param_1 + 0x178) + 0x100))(&ppuStack_450);
          FUN_00452ed0();
          uVar14 = uVar14 + 1;
        } while (uVar14 < (uint)(DAT_00a6ef34 - DAT_00a6ef30 >> 2));
      }
      iVar13 = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x178) + 0x40))(iVar13);
    FUN_00581390();
  }
  if (((*(int **)(param_1 + 0x1bc) != (int *)0x0) && (DAT_00861a18 == 0)) &&
     (iVar13 = (**(code **)(**(int **)(param_1 + 0x1bc) + 0x44))(), iVar13 != DAT_00861a18)) {
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x40))(DAT_00861a18);
  }
  bVar15 = *(char *)(param_1 + 0x251) == '\0';
  if (!bVar15) {
    uStack_458 = (float)(DAT_00dd9b8c + DAT_00dd9b88);
    uVar14 = (int)uStack_458 - 1U >> 2;
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar13 = 0;
    }
    else {
      iVar13 = *DAT_00dd9b70;
    }
    if (*(uint *)(iVar13 + 0x14) <= uVar14) {
      if (DAT_00dd9b70 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *DAT_00dd9b70;
      }
      uVar14 = uVar14 - *(int *)(iVar13 + 0x14);
    }
    if (DAT_00dd9b70 == (int *)0x0) {
      iVar13 = 0;
    }
    else {
      iVar13 = *DAT_00dd9b70;
    }
    if (*(int *)(*(int *)(*(int *)(iVar13 + 0x10) + uVar14 * 4) + ((int)uStack_458 - 1U & 3) * 4) !=
        0) {
      FUN_00551890(*(undefined4 *)(param_1 + 0x18));
    }
    bVar15 = *(char *)(param_1 + 0x251) == '\0';
  }
  if (((bVar15) && (*(int **)(param_1 + 0x144) != (int *)0x0)) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0x58))(0x10000), cVar1 != '\0')) {
    *(undefined4 *)((&DAT_00dd9af0)[*(int *)(*(int *)(param_1 + 0x144) + 0x390)] + 0x18) =
         *(undefined4 *)((&DAT_00dd9af0)[*(int *)(*(int *)(param_1 + 0x144) + 0x38c)] + 0x18);
    uStack_54 = *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x390);
    FUN_00551890();
    return;
  }
  return;
}

