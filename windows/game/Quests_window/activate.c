// Quests_window::activate()  Windows 0x5e2220

void __fastcall FUN_005e2220(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piStack_398;
  undefined1 *puStack_394;
  undefined1 ***pppuStack_390;
  char *pcStack_38c;
  int iStack_388;
  undefined8 *puStack_384;
  float fStack_380;
  undefined1 **ppuStack_37c;
  undefined1 **ppuStack_378;
  undefined1 **ppuStack_374;
  undefined8 uStack_370;
  undefined1 *puStack_368;
  undefined4 uStack_364;
  undefined4 uStack_358;
  undefined1 local_330 [84];
  undefined1 auStack_2dc [8];
  undefined1 auStack_2d4 [16];
  undefined1 auStack_2c4 [128];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [572];
  
  uStack_358 = auStack_240 + 0x23c;
  uStack_364 = (char *)0x5e2242;
  FUN_0045c160();
  uStack_364 = (char *)0x380;
  puStack_368 = (undefined1 *)0x5e224c;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_364 = "quests";
    puStack_368 = (undefined1 *)0x5e2263;
    FUN_00452e60();
    uStack_364 = (char *)0x0;
    puStack_368 = local_330;
    uStack_370 = (double)CONCAT44(0x5e2276,(undefined4)uStack_370);
    uVar2 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  if (iVar1 != 0) {
    uStack_364 = (char *)0x5e2291;
    FUN_00452ed0();
  }
  uStack_364 = "quests_window";
  puStack_368 = (undefined1 *)0x5e229f;
  FUN_00452e60();
  uStack_364 = local_330;
  puStack_368 = (undefined1 *)0x5e22ae;
  FUN_0043d1e0();
  uStack_364 = (char *)0x5e22b5;
  uVar2 = FUN_0041c2b0();
  uStack_364 = (char *)0x5e22c0;
  FUN_00452ed0();
  puStack_368 = (undefined1 *)0x0;
  uStack_370 = (double)CONCAT44(0x5e22d3,(undefined4)uStack_370);
  uStack_364 = (char *)uVar2;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  uStack_370 = 1.52784001753863e-311;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_370 = (double)CONCAT44(0x5e22eb,(undefined4)uStack_370);
    uVar2 = FUN_004593b0();
  }
  uStack_358 = (undefined1 *)0x3f147ae1;
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  uStack_370 = (double)CONCAT44(&uStack_358,0x5e2315);
  FUN_00456bf0();
  uStack_358 = (undefined1 *)0x3ec7ae14;
  uStack_370._4_4_ = &uStack_358;
  uStack_370._0_4_ = 0x5e233b;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x74))();
  uStack_370 = (double)CONCAT44(uStack_370._4_4_,local_330 + -0x2c);
  ppuStack_374 = (undefined1 **)0x5e2358;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x84))();
  ppuStack_374 = (undefined1 **)(local_330 + -0x30);
  ppuStack_378 = (undefined1 **)0x5e2378;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x7c))();
  ppuStack_378 = *(undefined1 ***)(param_1 + 0x154);
  ppuStack_37c = (undefined1 **)0x5e238f;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  ppuStack_37c = (undefined1 **)0x2d0;
  fStack_380 = 8.645307e-39;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    ppuStack_37c = (undefined1 **)0x5e23a7;
    uVar2 = FUN_004593b0();
  }
  ppuStack_37c = &puStack_368;
  puStack_368 = (undefined1 *)0x3f147ae1;
  uStack_364 = (char *)0x3e600000;
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  fStack_380 = 8.645385e-39;
  FUN_00456bf0();
  puStack_368 = (undefined1 *)0x3ec7ae14;
  ppuStack_37c = &puStack_368;
  uStack_364 = (char *)0x3e99999a;
  fStack_380 = 8.645438e-39;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x74))();
  uStack_370 = (double)CONCAT44(0x10,(undefined4)uStack_370);
  fStack_380 = (float)((int)&uStack_370 + 4);
  puStack_384 = (undefined8 *)0x5e2414;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x84))();
  uStack_370 = 7.993607630185699e-16;
  puStack_384 = &uStack_370;
  iStack_388 = 0x5e2434;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))();
  iStack_388 = *(int *)(param_1 + 0x158);
  pcStack_38c = (char *)0x5e244b;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  pcStack_38c = "ui_done";
  pppuStack_390 = (undefined1 ***)0x5e2459;
  FUN_00452e60();
  pcStack_38c = (char *)0x3d23d70a;
  piStack_398 = &uStack_358;
  pppuStack_390 = (undefined1 ***)0x3db851ec;
  puStack_394 = (undefined1 *)0x3f333333;
  piStack_398 = (int *)FUN_0045b0b0();
  uVar2 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x140) = uVar2;
  pcStack_38c = (char *)0x5e24a7;
  FUN_00452ed0();
  pcStack_38c = "ui_active_quests";
  pppuStack_390 = (undefined1 ***)0x5e24b5;
  FUN_00452e60();
  pcStack_38c = (char *)0x3d23d70a;
  piStack_398 = &uStack_358;
  pppuStack_390 = (undefined1 ***)0x3d23d70a;
  puStack_394 = (undefined1 *)0x3dcccccd;
  piStack_398 = (int *)FUN_0045b0b0();
  uVar2 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x144) = uVar2;
  pcStack_38c = (char *)0x5e24fd;
  FUN_00452ed0();
  pcStack_38c = "ui_finished_quests";
  pppuStack_390 = (undefined1 ***)0x5e250b;
  FUN_00452e60();
  pcStack_38c = (char *)0x3d23d70a;
  piStack_398 = &uStack_358;
  pppuStack_390 = (undefined1 ***)0x3d23d70a;
  puStack_394 = (undefined1 *)0x3e8f5c29;
  piStack_398 = (int *)FUN_0045b0b0();
  uVar2 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x148) = uVar2;
  pcStack_38c = (char *)0x5e2553;
  FUN_00452ed0();
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x2dc) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x2dc) = 1;
  pcStack_38c = (char *)0x1;
  if (*(int *)(param_1 + 4) == 0) {
    piVar4 = *(int **)(param_1 + 0x144);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x148);
  }
  pppuStack_390 = (undefined1 ***)0x5e258c;
  (**(code **)(*piVar4 + 0x40))();
  *(undefined4 *)(param_1 + 0x360) = 0xffffffff;
  pppuStack_390 = (undefined1 ***)0x5e259d;
  FUN_00580bd0();
  ppuStack_37c = (undefined1 **)((float)*(int *)(param_1 + 0x35c) * 0.04 + 0.09);
  ppuStack_374 = ppuStack_37c;
  if ((float)ppuStack_37c < 0.56) {
    ppuStack_374 = (undefined1 **)0x3f0f5c29;
  }
  pppuStack_390 = (undefined1 ***)0x378;
  puStack_394 = (undefined1 *)0x5e25da;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    pppuStack_390 = (undefined1 ***)0x81d630;
    puStack_394 = (undefined1 *)0x5e25f1;
    FUN_00452e60();
    pppuStack_390 = (undefined1 ***)(local_330 + -0x2c);
    puStack_394 = auStack_2c4;
    piStack_398 = (int *)0x5e2612;
    pppuStack_390 = (undefined1 ***)FUN_004544a0();
    puStack_394 = (undefined1 *)0x5e261a;
    uVar2 = FUN_0045cb90();
  }
  *(undefined4 *)(param_1 + 0x150) = uVar2;
  if (iVar1 != 0) {
    pppuStack_390 = (undefined1 ***)0x5e2638;
    FUN_00452ed0();
    pppuStack_390 = (undefined1 ***)0x5e2646;
    FUN_00452ed0();
  }
  pppuStack_390 = &ppuStack_37c;
  ppuStack_37c = (undefined1 **)0x0;
  ppuStack_378 = (undefined1 **)0x0;
  puStack_394 = (undefined1 *)0x5e2660;
  FUN_00456bf0();
  ppuStack_37c = (undefined1 **)0x3ea3d70a;
  pppuStack_390 = &ppuStack_37c;
  ppuStack_378 = ppuStack_374;
  puStack_394 = (undefined1 *)0x5e2684;
  (**(code **)(**(int **)(param_1 + 0x150) + 0x74))();
  iVar1 = **(int **)(param_1 + 0x150);
  piStack_398 = *(int **)(param_1 + 0x150) + 0x6b;
  puStack_394 = (undefined1 *)0xff000000;
  puStack_394 = (undefined1 *)FUN_005c68d0();
  piStack_398 = (int *)0x0;
  (**(code **)(iVar1 + 0x90))();
  iStack_388 = 0;
  if (0 < *(int *)(param_1 + 0x35c)) {
    puVar5 = (undefined4 *)(param_1 + 0x364);
    uStack_370 = (double)(fStack_380 - 0.05);
    do {
      iVar1 = iStack_388;
      FUN_004536e0(puVar5[-0x82] * 0xcdc + 0x240 + *(int *)(DAT_008b82a0 + 0x14150));
      if ((*(byte *)(puVar5[-0x82] * 0xcdc + 0x2d0 + *(int *)(DAT_008b82a0 + 0x14150)) & 1) == 0) {
        uVar2 = FUN_00452f30();
        FUN_00404380(auStack_240,0x200,&DAT_007c48d8,uVar2);
      }
      else {
        uVar2 = FUN_00452f30(*(uint *)(puVar5[-0x82] * 0xcdc + *(int *)(DAT_008b82a0 + 0x14150) +
                                      0x364) & 0xff);
        FUN_00404380(auStack_240,0x200,"%s (%d%%)",uVar2);
      }
      puVar3 = (undefined4 *)FUN_00624936(0x2e0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004593b0();
        puVar3[0xb4] = 0;
        *(undefined1 *)((int)puVar3 + 0x1f2) = 0;
        *puVar3 = rglSimple_button::vftable;
        *(undefined1 *)(puVar3 + 0xb6) = 0;
        puVar3[0xb7] = 0;
      }
      fStack_380 = 0.01;
      *puVar5 = puVar3;
      ppuStack_37c = (undefined1 **)((float)uStack_370 - (float)iStack_388 * 0.04);
      FUN_00456bf0(&fStack_380);
      ppuStack_378 = (undefined1 **)0x3e99999a;
      ppuStack_374 = (undefined1 **)0x3d23d70a;
      (**(code **)(*(int *)*puVar5 + 0x74))(&ppuStack_378);
      FUN_00452e60(auStack_244);
      (**(code **)(*(int *)*puVar5 + 200))(auStack_2dc,auStack_2d4);
      FUN_00452ed0();
      puStack_394 = (undefined1 *)0xffffffff;
      (**(code **)(*(int *)*puVar5 + 0xbc))(&puStack_394);
      piStack_398 = (int *)0xfffff09b;
      (**(code **)(*(int *)*puVar5 + 0xc0))(&piStack_398);
      (**(code **)(**(int **)(param_1 + 0x150) + 0xf0))(*puVar5);
      FUN_00452ed0();
      iStack_388 = iVar1 + 1;
      puVar5 = puVar5 + 1;
    } while (iStack_388 < *(int *)(param_1 + 0x35c));
  }
  uVar2 = FUN_00580670(*(undefined4 *)(param_1 + 0x13c),0x3ef5c28f,0x3dcccccd,0x3ca3d70a,0x3f19999a)
  ;
  ppuStack_378 = (undefined1 **)0x3ea3d70a;
  ppuStack_374 = (undefined1 **)0x3f147ae1;
  iStack_388 = 0x3dcccccd;
  puStack_384 = (undefined8 *)0x3de147ae;
  uVar2 = FUN_005dd2e0(*(undefined4 *)(param_1 + 0x150),&iStack_388,&ppuStack_378,uVar2);
  *(undefined4 *)(param_1 + 0x14c) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(uVar2);
  return;
}

