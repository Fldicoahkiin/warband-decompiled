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
  int iStack_388;
  undefined4 *puStack_384;
  undefined1 *puStack_380;
  float fStack_378;
  undefined1 *puStack_374;
  undefined4 uStack_370;
  undefined4 *puVar6;
  undefined4 uStack_358;
  undefined1 local_330 [84];
  undefined1 auStack_2dc [8];
  undefined1 auStack_2d4 [16];
  undefined1 auStack_2c4 [128];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [572];
  
  uStack_358 = auStack_240 + 0x23c;
  FUN_0045c160(0x86c2a8);
  iVar1 = FUN_00624936(0x380);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00452e60();
    _uStack_370 = (double)CONCAT44(0x5e2276,uStack_370);
    uVar2 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  if (iVar1 != 0) {
    FUN_00452ed0();
  }
  FUN_00452e60();
  FUN_0043d1e0(local_330);
  FUN_0041c2b0();
  FUN_00452ed0();
  _uStack_370 = (double)CONCAT44(0x5e22d3,uStack_370);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  _uStack_370 = 1.52784001753863e-311;
  iVar1 = FUN_00624936(0x2d0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    _uStack_370 = (double)CONCAT44(0x5e22eb,uStack_370);
    uVar2 = FUN_004593b0();
  }
  uStack_358 = (undefined1 *)0x3f147ae1;
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  _uStack_370 = (double)CONCAT44(&uStack_358,0x5e2315);
  FUN_00456bf0();
  uStack_358 = (undefined1 *)0x3ec7ae14;
  puVar6 = &uStack_358;
  uStack_370 = 0x5e233b;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x74))();
  _uStack_370 = (double)CONCAT44(puVar6,local_330 + -0x2c);
  puStack_374 = (undefined1 *)0x5e2358;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x84))();
  puStack_374 = local_330 + -0x30;
  fStack_378 = 8.64526e-39;
  (**(code **)(**(int **)(param_1 + 0x154) + 0x7c))();
  fStack_378 = *(float *)(param_1 + 0x154);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  puStack_380 = (undefined1 *)0x5e2399;
  iVar1 = FUN_00624936(0x2d0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  puStack_380 = (undefined1 *)0x5e23d1;
  FUN_00456bf0();
  puStack_380 = (undefined1 *)0x5e23f7;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x74))();
  _uStack_370 = (double)CONCAT44(0x10,uStack_370);
  puStack_380 = local_330 + -0x3c;
  puStack_384 = (undefined4 *)0x5e2414;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x84))();
  _uStack_370 = 7.993607630185699e-16;
  puStack_384 = &uStack_370;
  iStack_388 = 0x5e2434;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))();
  iStack_388 = *(int *)(param_1 + 0x158);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  FUN_00452e60();
  piStack_398 = &uStack_358;
  puStack_394 = (undefined1 *)0x3f333333;
  piStack_398 = (int *)FUN_0045b0b0();
  uVar2 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x140) = uVar2;
  FUN_00452ed0();
  FUN_00452e60();
  piStack_398 = &uStack_358;
  puStack_394 = (undefined1 *)0x3dcccccd;
  piStack_398 = (int *)FUN_0045b0b0();
  uVar2 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x144) = uVar2;
  FUN_00452ed0();
  FUN_00452e60();
  piStack_398 = &uStack_358;
  puStack_394 = (undefined1 *)0x3e8f5c29;
  piStack_398 = (int *)FUN_0045b0b0();
  uVar2 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x148) = uVar2;
  FUN_00452ed0();
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x2dc) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x2dc) = 1;
  if (*(int *)(param_1 + 4) == 0) {
    piVar4 = *(int **)(param_1 + 0x144);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x148);
  }
  (**(code **)(*piVar4 + 0x40))();
  *(undefined4 *)(param_1 + 0x360) = 0xffffffff;
  FUN_00580bd0();
  puStack_374 = (undefined1 *)((float)*(int *)(param_1 + 0x35c) * 0.04 + 0.09);
  if ((float)puStack_374 < 0.56) {
    puStack_374 = (undefined1 *)0x3f0f5c29;
  }
  puStack_394 = (undefined1 *)0x5e25da;
  iVar1 = FUN_00624936(0x378);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puStack_394 = (undefined1 *)0x5e25f1;
    FUN_00452e60();
    puStack_394 = auStack_2c4;
    piStack_398 = (int *)0x5e2612;
    FUN_004544a0();
    puStack_394 = (undefined1 *)0x5e261a;
    uVar2 = FUN_0045cb90();
  }
  *(undefined4 *)(param_1 + 0x150) = uVar2;
  if (iVar1 != 0) {
    FUN_00452ed0();
    FUN_00452ed0();
  }
  fStack_378 = 0.0;
  puStack_394 = (undefined1 *)0x5e2660;
  FUN_00456bf0();
  fStack_378 = (float)puStack_374;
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
    _uStack_370 = (double)((float)puStack_380 - 0.05);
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
      puStack_380 = (undefined1 *)0x3c23d70a;
      *puVar5 = puVar3;
      FUN_00456bf0(&puStack_380);
      fStack_378 = 0.3;
      puStack_374 = (undefined1 *)0x3d23d70a;
      (**(code **)(*(int *)*puVar5 + 0x74))(&fStack_378);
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
  fStack_378 = 0.32;
  puStack_374 = (undefined1 *)0x3f147ae1;
  iStack_388 = 0x3dcccccd;
  puStack_384 = (undefined4 *)0x3de147ae;
  uVar2 = FUN_005dd2e0(*(undefined4 *)(param_1 + 0x150),&iStack_388,&fStack_378,uVar2);
  *(undefined4 *)(param_1 + 0x14c) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(uVar2);
  return;
}

