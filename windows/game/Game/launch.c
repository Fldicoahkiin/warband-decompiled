// Game::launch()  Windows 0x5de2b0

void __fastcall FUN_005de2b0(void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piStack_c4;
  char *pcStack_bc;
  int *local_a8;
  int aiStack_a4 [41];
  
  if (DAT_00dd7d70 != '\0') {
    iVar6 = 0;
    if (0 < DAT_00dd7f78) {
      local_a8 = &DAT_00dd7d74;
      iVar4 = DAT_00dd7f74;
      do {
        iVar5 = 0;
        piVar2 = local_a8;
        if (0 < iVar4) {
          do {
            pcStack_bc = (char *)*piVar2;
            if (pcStack_bc != (char *)0x0) {
              FUN_00446450();
              piVar2[0x40] = *piVar2;
              *piVar2 = 0;
              iVar4 = DAT_00dd7f74;
            }
            iVar5 = iVar5 + 1;
            piVar2 = piVar2 + 8;
          } while (iVar5 < iVar4);
        }
        iVar6 = iVar6 + 1;
        local_a8 = local_a8 + 1;
      } while (iVar6 < DAT_00dd7f78);
    }
    pcStack_bc = (char *)0x5de343;
    FUN_004486f0();
  }
  pcStack_bc = "map mesh built.\n";
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  piStack_c4 = (int *)0x5de364;
  puVar1 = (undefined4 *)FUN_0057f2c0(param_1,(float *)&local_a8);
  *(undefined4 *)((int)param_1 + 0x14c) = *puVar1;
  *(undefined4 *)((int)param_1 + 0x150) = puVar1[1];
  *(undefined4 *)((int)param_1 + 0x154) = puVar1[2];
  *(undefined4 *)((int)param_1 + 0x158) = puVar1[3];
  piStack_c4 = (int *)0x5de39c;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  piStack_c4 = aiStack_a4 + -2;
  puVar1 = (undefined4 *)FUN_0057f410();
  *(undefined4 *)((int)param_1 + 0x15c) = *puVar1;
  *(undefined4 *)((int)param_1 + 0x160) = puVar1[1];
  *(undefined4 *)((int)param_1 + 0x164) = puVar1[2];
  *(undefined4 *)((int)param_1 + 0x168) = puVar1[3];
  piStack_c4 = (int *)0x81d160;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  *(undefined4 *)((int)param_1 + 0x14c) = 0x3f000000;
  *(undefined4 *)((int)param_1 + 0x150) = 0x3ef5c28f;
  *(undefined4 *)((int)param_1 + 0x154) = 0x3ef0a3d7;
  *(undefined4 *)((int)param_1 + 0x15c) = 0x3f4ccccd;
  *(int *)((int)param_1 + 0x158) = aiStack_a4[0];
  *(undefined4 *)((int)param_1 + 0x160) = 0x3f4ccccd;
  *(undefined4 *)((int)param_1 + 0x164) = 0x3f4ccccd;
  *(undefined4 *)((int)param_1 + 0x16c) = 0x3eb33333;
  *(int *)((int)param_1 + 0x168) = aiStack_a4[0];
  *(undefined4 *)((int)param_1 + 0x170) = 0x3ebd70a4;
  *(undefined4 *)((int)param_1 + 0x174) = 0x3ecccccd;
  *(int *)((int)param_1 + 0x178) = aiStack_a4[0];
  iVar6 = DAT_00dd7f94;
  puVar1 = (undefined4 *)(DAT_00dd7f94 + 0x68);
  local_a8 = (int *)0x3ecccccd;
  *puVar1 = 0x3eb33333;
  *(undefined4 *)(iVar6 + 0x6c) = 0x3ebd70a4;
  *(undefined4 *)(iVar6 + 0x70) = 0x3ecccccd;
  *(int *)(iVar6 + 0x74) = aiStack_a4[0];
  *(undefined4 *)(iVar6 + 0x74) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x78) = *puVar1;
  *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar6 + 0x6c);
  *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(iVar6 + 0x70);
  *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar6 + 0x74);
  puVar1 = (undefined4 *)FUN_0050e630();
  *(undefined4 **)((int)param_1 + 0x140cc) = puVar1;
  *puVar1 = 2;
  iVar6 = *(int *)((int)param_1 + 0x140cc);
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((int)param_1 + 0x14c);
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)((int)param_1 + 0x150);
  *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)param_1 + 0x154);
  *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)((int)param_1 + 0x158);
  *(undefined4 *)(*(int *)((int)param_1 + 0x140cc) + 0x54) = 0x46ea6000;
  iVar6 = *(int *)((int)param_1 + 0x140cc);
  *(undefined4 *)(iVar6 + 0x24) = 0x442f0000;
  *(undefined4 *)(iVar6 + 0x28) = 0x43480000;
  *(undefined4 *)(iVar6 + 0x2c) = 0x44610000;
  *(int *)(iVar6 + 0x30) = aiStack_a4[0];
  iVar6 = *(int *)((int)param_1 + 0x140cc);
  local_a8 = (int *)0xbf800000;
  *(undefined4 *)(iVar6 + 0x44) = 0xbf4ccccd;
  *(undefined4 *)(iVar6 + 0x48) = 0xbf19999a;
  *(undefined4 *)(iVar6 + 0x4c) = 0xbf800000;
  *(int *)(iVar6 + 0x50) = aiStack_a4[0];
  FUN_0040f340((float *)(*(int *)((int)param_1 + 0x140cc) + 0x44));
  piVar2 = (int *)FUN_0044b400(9);
  *(int **)((int)param_1 + 0x134) = piVar2;
  (**(code **)(*piVar2 + 0x18))(aiStack_a4 + -4,1);
  iVar6 = FUN_00624936(0x378);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0041c030();
  }
  *(undefined4 *)((int)param_1 + 0x130) = uVar3;
  FUN_00452e60("map_track");
  uVar3 = FUN_0043d050(aiStack_a4);
  *(undefined4 *)(*(int *)((int)param_1 + 0x130) + 0x134) = uVar3;
  FUN_00452ed0();
  FUN_0050d4b0(*(void **)((int)param_1 + 0x134),*(undefined4 *)((int)param_1 + 0x130));
  piVar2 = (int *)FUN_0044b400(9);
  FUN_0043d1e0(DAT_008b857c);
  uVar3 = FUN_0041c2b0();
  *(undefined4 *)((int)param_1 + 0x148) = uVar3;
  FUN_004dbfc0(0x42700000);
  *(undefined4 *)(*(int *)((int)param_1 + 0x148) + 600) = 0xfffeffff;
  FUN_0050d4b0(piVar2,*(undefined4 *)((int)param_1 + 0x148));
  pcStack_bc = (char *)0x4cbebc20;
  (**(code **)(*piVar2 + 0x18))(&pcStack_bc,1);
  *(int **)(DAT_00dd7f94 + 0x88) = piVar2;
  uVar3 = FUN_0044b400(9);
  *(undefined4 *)((int)param_1 + 0x198dc) = uVar3;
  FUN_00452e60("compass");
  FUN_0043d1e0(aiStack_a4 + -2);
  uVar3 = FUN_0041c2b0();
  FUN_00452ed0();
  FUN_004dbfc0(0x3e8f5c29);
  FUN_0050d4b0(*(void **)((int)param_1 + 0x198dc),uVar3);
  if (DAT_00dd7d70 == '\0') {
    FUN_005d1420();
  }
  else {
    iVar6 = 0;
    if (0 < DAT_00dd7f78) {
      piStack_c4 = &DAT_00dd7e74;
      iVar4 = DAT_00dd7f74;
      do {
        iVar5 = 0;
        piVar2 = piStack_c4;
        if (0 < iVar4) {
          do {
            if (*piVar2 != 0) {
              piVar2[-0x40] = *piVar2;
              *piVar2 = 0;
              FUN_00447df0(piVar2[-0x40]);
              iVar4 = DAT_00dd7f74;
            }
            iVar5 = iVar5 + 1;
            piVar2 = piVar2 + 8;
          } while (iVar5 < iVar4);
        }
        iVar6 = iVar6 + 1;
        piStack_c4 = piStack_c4 + 1;
      } while (iVar6 < DAT_00dd7f78);
    }
  }
  FUN_0044aba0(0);
  piStack_c4 = (int *)FUN_004e05b0();
  if (piStack_c4 < *(int **)((int)param_1 + 0x140c4)) {
    do {
      FUN_005584f0(piStack_c4);
      FUN_004e0530(&piStack_c4);
    } while (piStack_c4 < *(int **)((int)param_1 + 0x140c4));
  }
  piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x20))(aiStack_a4 + -3);
  (**(code **)(*piVar2 + 0x28))("parties added.\n");
  iVar6 = *(int *)((int)param_1 + 0x7b4);
  uVar7 = 0;
  if (0 < iVar6) {
    do {
      if (*(int *)(*(int *)(*(int *)((int)param_1 + 2000) + (uVar7 >> 4) * 4) + 4 +
                  (uVar7 & 0xf) * 0x118) != 0) break;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar6);
  }
  if ((int)uVar7 < iVar6) {
    do {
      FUN_00558170(uVar7);
      iVar6 = *(int *)((int)param_1 + 0x7b4);
      uVar7 = uVar7 + 1;
      if (iVar6 <= (int)uVar7) break;
      do {
        if (*(int *)(*(int *)(*(int *)((int)param_1 + 2000) + (uVar7 >> 4) * 4) + 4 +
                    (uVar7 & 0xf) * 0x118) != 0) break;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar6);
    } while ((int)uVar7 < iVar6);
  }
  uVar7 = *(uint *)((int)param_1 + 0x14164);
  if (uVar7 < *(uint *)((int)param_1 + 0x14168)) {
    do {
      FUN_0055a780(uVar7);
      uVar7 = uVar7 + 0x5c;
    } while (uVar7 < *(uint *)((int)param_1 + 0x14168));
  }
  FUN_0057f4c0();
  if (*(int *)((int)param_1 + 0x14124) == 0) {
    FUN_00488650(0,0,0);
    *(undefined4 *)((int)param_1 + 0x14124) = 1;
  }
  return;
}

