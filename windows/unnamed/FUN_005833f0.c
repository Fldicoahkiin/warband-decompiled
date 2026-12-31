// FUN_005833f0  Windows 0x5833f0

/* WARNING: Removing unreachable block (ram,0x00583722) */

void __thiscall FUN_005833f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  char *pcStack_6e8;
  char *pcStack_6e4;
  char *pcStack_6e0;
  char *pcStack_6dc;
  char *pcStack_6d8;
  char *pcStack_6d4;
  undefined1 *puStack_6d0;
  undefined4 auStack_65c [70];
  undefined1 auStack_544 [4];
  undefined1 auStack_540 [4];
  undefined1 auStack_53c [4];
  undefined1 auStack_538 [8];
  undefined1 auStack_530 [4];
  undefined1 auStack_52c [4];
  undefined1 auStack_528 [4];
  undefined1 auStack_524 [8];
  undefined1 auStack_51c [4];
  char acStack_518 [4];
  undefined1 auStack_514 [8];
  undefined1 auStack_50c [4];
  char acStack_508 [4];
  undefined1 auStack_504 [4];
  undefined1 local_500 [1280];
  
  puStack_6d0 = (undefined1 *)0x1;
  iVar6 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
  pcStack_6d4 = " charfile_version";
  pcStack_6d8 = "%s = %ld\n";
  pcStack_6e0 = local_500;
  pcStack_6dc = (char *)0x400;
  pcStack_6e4 = (char *)0x58343c;
  FUN_00404380();
  puStack_6d0 = local_500;
  pcStack_6d4 = (char *)0x583457;
  (**(code **)(*param_2 + 0x28))();
  pcStack_6d4 = (char *)(iVar6 + 4);
  pcStack_6d8 = (char *)0x583467;
  FUN_004536e0();
  pcStack_6d4 = (char *)0x583473;
  FUN_00453550();
  pcStack_6d4 = (char *)0x58347f;
  pcStack_6d4 = (char *)FUN_00452f30();
  pcStack_6d8 = "name";
  pcStack_6dc = "%s = %s\n";
  pcStack_6e4 = auStack_504;
  pcStack_6e0 = (char *)0x400;
  pcStack_6e8 = (char *)0x58349c;
  FUN_00404380();
  pcStack_6d4 = auStack_504;
  pcStack_6d8 = (char *)0x5834b0;
  (**(code **)(*param_2 + 0x28))();
  pcStack_6d8 = *(char **)(iVar6 + 0x2b4);
  pcStack_6dc = "xp";
  pcStack_6e0 = "%s = %ld\n";
  pcStack_6e8 = acStack_508;
  pcStack_6e4 = (char *)0x400;
  FUN_00404380();
  pcStack_6d8 = acStack_508;
  pcStack_6dc = (char *)0x5834e7;
  (**(code **)(*param_2 + 0x28))();
  pcStack_6dc = *(char **)(iVar6 + 0x5d0);
  pcStack_6e0 = "money";
  pcStack_6e4 = "%s = %ld\n";
  pcStack_6e8 = (char *)0x400;
  FUN_00404380(auStack_50c);
  pcStack_6dc = auStack_50c;
  pcStack_6e0 = (char *)0x58351e;
  (**(code **)(*param_2 + 0x28))();
  pcStack_6e0 = "\n";
  pcStack_6e4 = (char *)0x58352c;
  (**(code **)(*param_2 + 0x28))();
  pcStack_6e4 = *(char **)(iVar6 + 0x2c0);
  pcStack_6e8 = "attribute_points";
  FUN_00404380(auStack_514,0x400,"%s = %ld\n");
  pcStack_6e4 = auStack_514;
  pcStack_6e8 = (char *)0x583563;
  (**(code **)(*param_2 + 0x28))();
  pcStack_6e8 = *(char **)(iVar6 + 700);
  FUN_00404380(acStack_518,0x400,"%s = %ld\n","skill_points");
  pcStack_6e8 = acStack_518;
  (**(code **)(*param_2 + 0x28))();
  FUN_00404380(auStack_51c,0x400,"%s = %ld\n","weapon_points",*(undefined4 *)(iVar6 + 0x2c4));
  (**(code **)(*param_2 + 0x28))(auStack_51c);
  (**(code **)(*param_2 + 0x28))();
  FUN_00404380(auStack_524,0x400,"%s = %ld\n","strength",*(undefined4 *)(iVar6 + 0x270));
  (**(code **)(*param_2 + 0x28))(auStack_524);
  FUN_00404380(auStack_528,0x400,"%s = %ld\n","agility",*(undefined4 *)(iVar6 + 0x274));
  (**(code **)(*param_2 + 0x28))(auStack_528);
  FUN_00404380(auStack_52c,0x400,"%s = %ld\n","intelligence",*(undefined4 *)(iVar6 + 0x278));
  (**(code **)(*param_2 + 0x28))(auStack_52c);
  FUN_00404380(auStack_530,0x400,"%s = %ld\n","charisma",*(undefined4 *)(iVar6 + 0x27c));
  (**(code **)(*param_2 + 0x28))(auStack_530);
  (**(code **)(*param_2 + 0x28))(&DAT_007bf1fc);
  FUN_00452e40(&pcStack_6e8);
  uVar2 = 0;
  puVar4 = &DAT_02da3594;
  do {
    uVar7 = uVar2;
    FUN_00452fb0(&pcStack_6e8,puVar4 + -0x49);
    FUN_00453550();
    FUN_004535a0();
    uVar2 = *(uint *)(iVar6 + 0x280 + (uVar2 >> 3) * 4) >> ((byte)uVar2 & 7) * '\x04' & 0xf;
    if ((int)*puVar4 < (int)uVar2) {
      uVar2 = *puVar4;
    }
    uVar1 = FUN_00452f30();
    FUN_00404380(auStack_538,0x400,"%s = %ld\n",uVar1,uVar2);
    (**(code **)(*param_2 + 0x28))(auStack_538);
    uVar2 = uVar7 + 1;
    puVar4 = puVar4 + 0x71;
  } while ((int)puVar4 < 0x2da7fbc);
  (**(code **)(*param_2 + 0x28))(&DAT_007bf1fc);
  FUN_00452e40(auStack_65c);
  iVar3 = 0;
  pfVar5 = (float *)(iVar6 + 0x298);
  do {
    uVar1 = FUN_005832d0();
    FUN_00453000(uVar1);
    FUN_00453550();
    lVar8 = (longlong)ROUND(*pfVar5);
    uVar1 = FUN_00452f30();
    FUN_00404380(auStack_53c,0x400,"%s = %ld\n",uVar1,(int)lVar8);
    (**(code **)(*param_2 + 0x28))(auStack_53c);
    iVar3 = iVar3 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar3 < 7);
  (**(code **)(*param_2 + 0x28))(&DAT_007bf1fc);
  FUN_00404380(auStack_540,0x400,"%s = %I64x\n","face_key_1",*(undefined4 *)(iVar6 + 0x5e0),
               *(undefined4 *)(iVar6 + 0x5e4));
  (**(code **)(*param_2 + 0x28))(auStack_540);
  FUN_00404380(auStack_544,0x400,"%s = %I64x\n","face_key_2",*(undefined4 *)(iVar6 + 0x5e8),
               *(undefined4 *)(iVar6 + 0x5ec));
  (**(code **)(*param_2 + 0x28))(auStack_544);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

