// create_scrollbar(rglContainer_widget*, float, float, float, float)  Windows 0x580670

int * FUN_00580670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *unaff_retaddr;
  undefined4 local_368;
  undefined4 local_364;
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar1 = FUN_00624936(0x648);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0045a140();
  }
  FUN_00452e60("scrollbar_new_dark");
  FUN_00452e60("scrollbar_new_mid");
  FUN_00452e60("scrollbar_new_light");
  FUN_00452e60("slidebar_new_dark");
  FUN_00452e60("slidebar_new_mid");
  FUN_00452e60("slidebar_new_light");
  local_368 = 0x3e96a162;
  FUN_00456f50(&local_368,local_120,local_240,local_360,local_2d0,local_1b0,local_90);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  local_368 = param_2;
  local_364 = param_3;
  piVar2[0x18d] = 1;
  FUN_00456bf0(&local_368);
  local_368 = param_4;
  local_364 = param_5;
  (**(code **)(*piVar2 + 0x74))(&local_368);
  (**(code **)(*unaff_retaddr + 0xf0))(piVar2);
  return piVar2;
}

