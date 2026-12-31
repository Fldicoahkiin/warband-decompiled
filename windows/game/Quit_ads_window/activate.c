// Quit_ads_window::activate()  Windows 0x5dc0d0

void __fastcall thunk_FUN_005cef60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [144];
  
  uStack_98 = 0;
  FUN_0045c160();
  iVar1 = FUN_00624936(0x380);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00452e60("quit_ads");
    uVar2 = FUN_0054d270(auStack_90,0);
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  if (iVar1 != 0) {
    FUN_00452ed0();
  }
  uStack_98 = 0xba83126f;
  uStack_94 = 0xba83126f;
  FUN_00456bf0(&uStack_98);
  uStack_98 = 0x3f804189;
  uStack_94 = 0x3f408312;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))(&uStack_98);
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),DAT_008e2478,0);
  if (*(int *)(param_1 + 0x150) < 0) {
    FUN_00452e60("load_window");
    iVar1 = **(int **)(param_1 + 0x13c);
    FUN_0043d1e0(&uStack_94);
    uVar2 = FUN_0041c2b0();
    (**(code **)(iVar1 + 0x90))(0,uVar2);
    FUN_00452ed0();
  }
  DAT_00870be9 = 1;
  DAT_00870bea = 1;
  DAT_00870be0 = 1;
  if (DAT_0086c2ac == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar3) {
    *DAT_0086c2b0 = *(undefined4 *)(param_1 + 0x13c);
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
    return;
  }
  FUN_00438900(DAT_0086c2b0,1,auStack_90 + -0xc);
  return;
}

