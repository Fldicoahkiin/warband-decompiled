// FUN_00581840  Windows 0x581840

undefined4 FUN_00581840(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_510 [144];
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60("unknown");
  switch(param_2) {
  case 0:
    FUN_00452e60("ui_move_forward");
    uVar1 = FUN_0045b0b0(local_480);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 1:
    FUN_00452e60("ui_move_backward");
    uVar1 = FUN_0045b0b0(local_240);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 2:
    FUN_00452e60("ui_move_left");
    uVar1 = FUN_0045b0b0(local_360);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 3:
    FUN_00452e60("ui_move_right");
    uVar1 = FUN_0045b0b0(local_120);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 4:
    FUN_00452e60("ui_zoom_in");
    uVar1 = FUN_0045b0b0(local_510);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 5:
    FUN_00452e60("ui_zoom_out");
    uVar1 = FUN_0045b0b0(local_3f0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 6:
    FUN_00452e60("ui_wait");
    uVar1 = FUN_0045b0b0(local_2d0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 7:
    FUN_00452e60("ui_select");
    uVar1 = FUN_0045b0b0(local_1b0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 8:
    FUN_00452e60("ui_context_menu");
    uVar1 = FUN_0045b0b0(local_90);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
  }
  return param_1;
}

