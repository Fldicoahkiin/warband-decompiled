// FUN_005c5c90  Windows 0x5c5c90

int * FUN_005c5c90(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_130;
  float local_12c;
  undefined1 auStack_124 [144];
  undefined1 auStack_94 [132];
  int *piStack_10;
  
  piVar1 = (int *)FUN_00624936(0x2e0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar1[0xb5] = 0x3c03126f;
    *piVar1 = (int)rglSlider_widget::vftable;
    piVar1[0xb4] = 0;
    piVar1[0xaf] = 0x3f800000;
    piVar1[0xb6] = 0;
    piVar1[0xb7] = 0;
  }
  local_130 = (float)param_2;
  local_12c = param_3;
  FUN_00456bf0(&local_130);
  local_130 = param_4 * 0.25;
  local_12c = param_4 * 0.03;
  (**(code **)(*piVar1 + 0x74))(&local_130);
  FUN_00452e60("slider_hor");
  FUN_0043d1e0(auStack_124);
  uVar2 = FUN_0041c2b0();
  FUN_00452ed0();
  FUN_00452e60("handle_hor");
  FUN_0043d1e0(auStack_94);
  uVar3 = FUN_0041c2b0();
  FUN_00452ed0();
  if (param_3 != 1.0) {
    local_130 = param_3;
    local_12c = param_3;
    FUN_00444180(auStack_124 + -0x10,0,0x3f800000);
    local_130 = param_3;
    local_12c = param_3;
    FUN_00444180(auStack_124 + -0x10,0,0x3f800000);
  }
  (**(code **)(*piVar1 + 0x94))(0,uVar2);
  (**(code **)(*piVar1 + 0x94))(4,uVar3);
  (**(code **)(*piStack_10 + 0xf0))(piVar1);
  return piVar1;
}

