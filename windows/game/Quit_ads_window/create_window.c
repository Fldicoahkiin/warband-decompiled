// Quit_ads_window::create_window()  Windows 0x5cef60

void __fastcall FUN_005cef60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  local_98 = 0;
  FUN_0045c160(0x86c2a8);
  iVar1 = FUN_00624936(0x380);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00452e60("quit_ads");
    uVar2 = FUN_0054d270(local_90,0);
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  if (iVar1 != 0) {
    FUN_00452ed0();
  }
  local_98 = 0xba83126f;
  local_94 = 0xba83126f;
  FUN_00456bf0(&local_98);
  local_98 = 0x3f804189;
  local_94 = 0x3f408312;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))(&local_98);
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),DAT_008e2478,0);
  if (*(int *)(param_1 + 0x150) < 0) {
    FUN_00452e60("load_window");
    iVar1 = **(int **)(param_1 + 0x13c);
    FUN_0043d1e0(&local_94);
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
  FUN_00438900(DAT_0086c2b0,1,local_90 + -0xc);
  return;
}

