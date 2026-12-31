// create_scrollbar(rglContainer_widget*, rglString const&)  Windows 0x57bfa0

int FUN_0057bfa0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_364;
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar1 = FUN_00624936(0x648);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0045a140();
  }
  FUN_00452e60("scrollbar_new_dark");
  FUN_00452e60("scrollbar_new_mid");
  FUN_00452e60("scrollbar_new_light");
  FUN_00452e60("slidebar_new_dark");
  FUN_00452e60("slidebar_new_mid");
  FUN_00452e60("slidebar_new_light");
  local_364 = 0x3e96a162;
  FUN_00456f50(&local_364,local_120,local_240,local_360,local_2d0,local_1b0,local_90);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  *(undefined4 *)(iVar1 + 0x634) = 1;
  FUN_004536e0(param_2);
  FUN_00457160();
  (**(code **)(*param_1 + 0xf0))(iVar1);
  return iVar1;
}

