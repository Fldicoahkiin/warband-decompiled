// Game_keys::get_map_control_assignment(int, rglString&)  Windows 0x5829e0

void __thiscall FUN_005829e0(int *param_1,undefined4 param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined1 local_750 [144];
  undefined1 local_6c0 [144];
  undefined1 local_630 [144];
  undefined1 local_5a0 [144];
  undefined1 local_510 [144];
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  switch(param_2) {
  case 0:
    break;
  case 1:
    if (param_1[2] < 0) {
      FUN_00452e60("ui_no_key_assigned");
      puVar1 = (undefined4 *)FUN_0045b0b0(local_750);
      FUN_00452fb0(param_3,puVar1);
      FUN_00452ed0();
      return;
    }
    puVar1 = (undefined4 *)FUN_0053e0b0(local_2d0,param_1[2]);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 2:
    if (param_1[4] < 0) {
      FUN_00452e60("ui_no_key_assigned");
      puVar1 = (undefined4 *)FUN_0045b0b0(local_6c0);
      FUN_00452fb0(param_3,puVar1);
      FUN_00452ed0();
      return;
    }
    puVar1 = (undefined4 *)FUN_0053e0b0(local_1b0,param_1[4]);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 3:
    if (param_1[6] < 0) {
      FUN_00452e60("ui_no_key_assigned");
      puVar1 = (undefined4 *)FUN_0045b0b0(local_5a0);
      FUN_00452fb0(param_3,puVar1);
      FUN_00452ed0();
      return;
    }
    puVar1 = (undefined4 *)FUN_0053e0b0(local_90,param_1[6]);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 4:
    puVar1 = (undefined4 *)FUN_0053e0b0(local_120,0x4e);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 5:
    puVar1 = (undefined4 *)FUN_0053e0b0(local_480,0x4a);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 6:
    puVar1 = (undefined4 *)FUN_0053e0b0(local_510,0x39);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 7:
    puVar1 = (undefined4 *)FUN_0053e0b0(local_360,0xe0);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  case 8:
    puVar1 = (undefined4 *)FUN_0053e0b0(local_240,0xe1);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  default:
    return;
  }
  if (*param_1 < 0) {
    FUN_00452e60("ui_no_key_assigned");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_630);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452ed0();
    return;
  }
  puVar1 = (undefined4 *)FUN_0053e0b0(local_3f0,*param_1);
  FUN_00452fb0(param_3,puVar1);
  FUN_00452ed0();
  return;
}

