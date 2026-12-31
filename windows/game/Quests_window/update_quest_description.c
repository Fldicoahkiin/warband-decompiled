// Quests_window::update_quest_description()  Windows 0x5807f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005807f0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 **ppuStack_350;
  undefined1 *puStack_34c;
  char *pcStack_348;
  int iStack_344;
  undefined1 *puStack_340;
  undefined1 *puStack_33c;
  undefined4 uStack_338;
  undefined1 local_328 [256];
  undefined1 auStack_228 [16];
  undefined1 *apuStack_218 [2];
  char acStack_210 [528];
  
  uStack_338 = *(int *)(param_1 + 0x15c + *(int *)(param_1 + 0x360) * 4) * 0xcdc + 0x1b0 +
               *(int *)(DAT_008b82a0 + 0x14150);
  puStack_33c = local_328;
  puStack_340 = (undefined1 *)0x580837;
  (**(code **)(**(int **)(param_1 + 0x154) + 200))();
  puStack_340 = local_328 + -8;
  iStack_344 = *(int *)(param_1 + 0x15c + *(int *)(param_1 + 0x360) * 4) * 0xcdc + 0x240 +
               *(int *)(DAT_008b82a0 + 0x14150);
  pcStack_348 = (char *)0x580887;
  (**(code **)(**(int **)(param_1 + 0x154) + 0xd4))();
  pcStack_348 = "ui_given_on_date";
  puStack_34c = (undefined1 *)0x580895;
  FUN_00452e60();
  pcStack_348 = (char *)0x5808c0;
  pcVar1 = (char *)FUN_00624870();
  pcStack_348 = "";
  puStack_34c = (undefined1 *)0x5808d1;
  FUN_00453000();
  puStack_34c = (undefined1 *)((int)pcVar1 / 0x18);
  ppuStack_350 = (undefined1 **)0x13;
  pcStack_348 = pcVar1;
  FUN_00488650();
  pcStack_348 = &DAT_00dd10cc;
  puStack_34c = (undefined1 *)0x5808fe;
  FUN_004536e0();
  pcStack_348 = (char *)0x58090a;
  pcStack_348 = (char *)FUN_00452f30();
  puStack_34c = local_328 + -8;
  ppuStack_350 = (undefined1 **)0x58091a;
  FUN_0045b0b0();
  puStack_34c = (undefined1 *)0x580921;
  puStack_34c = (undefined1 *)FUN_00452f30();
  ppuStack_350 = (undefined1 **)0x200;
  FUN_00404380(acStack_210);
  pcStack_348 = (char *)0x580943;
  FUN_00452ed0();
  pcStack_348 = (char *)0x58094c;
  FUN_00452ed0();
  pcStack_348 = acStack_210;
  puStack_34c = (undefined1 *)0x58095d;
  FUN_00452e60();
  uStack_338 = 0;
  pcStack_348 = (char *)&uStack_338;
  puStack_34c = local_328 + -8;
  ppuStack_350 = (undefined1 **)0x580987;
  (**(code **)(**(int **)(param_1 + 0x154) + 0xd4))();
  ppuStack_350 = (undefined1 **)0x580990;
  FUN_00452ed0();
  ppuStack_350 = (undefined1 **)0x817dc4;
  FUN_00452e60();
  puStack_340 = (undefined1 *)(float)((float10)_DAT_008b84d0 / (float10)100000.0);
  ppuStack_350 = (undefined1 **)0x5809e3;
  iVar2 = FUN_00624870();
  ppuStack_350 = (undefined1 **)0x5809ee;
  iVar3 = FUN_00624870();
  ppuStack_350 = (undefined1 **)(iVar3 - iVar2);
  FUN_0045b0b0(&uStack_338);
  uVar4 = FUN_00452f30();
  FUN_00404380(apuStack_218,0x200,uVar4);
  ppuStack_350 = (undefined1 **)0x580a26;
  FUN_00452ed0();
  ppuStack_350 = apuStack_218;
  FUN_00452e60();
  puStack_340 = (undefined1 *)0x0;
  ppuStack_350 = &puStack_340;
  puStack_33c = (undefined1 *)0x3eb33333;
  (**(code **)(**(int **)(param_1 + 0x154) + 0xd4))(&uStack_338);
  FUN_00452ed0();
  pcStack_348 = (char *)0x0;
  iStack_344 = 0x3ea33333;
  FUN_004536e0(*(int *)(param_1 + 0x15c + *(int *)(param_1 + 0x360) * 4) * 0xcdc + 0x120 +
               *(int *)(DAT_008b82a0 + 0x14150));
  (**(code **)(**(int **)(param_1 + 0x154) + 0xd4))(&puStack_340,&pcStack_348);
  FUN_00452ed0();
  if ((*(byte *)(*(int *)(param_1 + 0x15c + *(int *)(param_1 + 0x360) * 4) * 0xcdc + 0x2d0 +
                *(int *)(DAT_008b82a0 + 0x14150)) & 1) == 0) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0xd8))();
    return;
  }
  FUN_00452e60("ui_quest_progression_number");
  uVar5 = *(uint *)(*(int *)(param_1 + 0x15c + *(int *)(param_1 + 0x360) * 4) * 0xcdc + 0x364 +
                   *(int *)(DAT_008b82a0 + 0x14150)) & 0xff;
  FUN_0045b0b0(&pcStack_348);
  uVar4 = FUN_00452f30(uVar5);
  FUN_00404380(auStack_228,0x200,uVar4);
  FUN_00452ed0();
  FUN_00452e60(auStack_228);
  (**(code **)(**(int **)(param_1 + 0x158) + 200))(&ppuStack_350,&pcStack_348);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x158) + 0xdc))();
  return;
}

