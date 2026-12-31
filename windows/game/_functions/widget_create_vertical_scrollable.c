// widget_create_vertical_scrollable(rglContainer_widget*, rglString const&, float const&, float const&, float const&, float const&)  Windows 0x5dced0

int * FUN_005dced0(int *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_528 [112];
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined1 *puStack_4b0;
  int *piStack_4ac;
  undefined1 *puStack_4a8;
  undefined4 *puStack_4a4;
  undefined1 *puStack_4a0;
  char *pcStack_49c;
  undefined4 local_488;
  float local_484;
  undefined1 local_480 [144];
  undefined1 local_3f0 [136];
  undefined1 auStack_368 [8];
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  pcStack_49c = (char *)0x778;
  local_488 = 0.0;
  puStack_4a0 = (undefined1 *)0x5dceea;
  piVar1 = (int *)FUN_00624936();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    pcStack_49c = "_vs";
    puStack_4a0 = (undefined1 *)0x5dcf04;
    FUN_00452e60();
    pcStack_49c = local_1b0;
    puStack_4a0 = local_90;
    puStack_4a4 = (undefined4 *)0x5dcf25;
    pcStack_49c = (char *)FUN_004544a0();
    puStack_4a0 = (undefined1 *)0x5dcf2d;
    FUN_004646c0();
    *piVar1 = (int)rglVertical_scrollable_widget::vftable;
    pcStack_49c = (char *)0x5dcf4b;
    FUN_00452ed0();
    pcStack_49c = (char *)0x5dcf5f;
    FUN_00452ed0();
  }
  if ((((*param_3 == -1.0) && (*param_4 == -1.0)) && (*param_5 == 0.0)) && (*param_6 == 0.0)) {
    pcStack_49c = "_";
    puStack_4a0 = (undefined1 *)0x5dcfc5;
    FUN_00452e60();
    puVar4 = auStack_528;
    FUN_004544a0(local_480,local_3f0);
    FUN_004544a0(puVar4,param_2);
    FUN_00457160();
    pcStack_49c = (char *)0x5dd013;
    FUN_00452ed0();
    pcStack_49c = (char *)0x5dd01f;
    FUN_00452ed0();
  }
  else {
    local_488 = *param_3;
    pcStack_49c = (char *)&local_488;
    local_484 = *param_4;
    puStack_4a0 = (undefined1 *)0x5dd03d;
    FUN_00456bf0();
    local_488 = *param_5;
    local_484 = *param_6;
    pcStack_49c = (char *)&local_488;
    puStack_4a0 = (undefined1 *)0x5dd058;
    (**(code **)(*piVar1 + 0x74))();
  }
  pcStack_49c = (char *)0x648;
  puStack_4a0 = (undefined1 *)0x5dd069;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    pcStack_49c = (char *)0x5dd077;
    iVar2 = FUN_0045a140();
  }
  pcStack_49c = "scrollbar_new_dark";
  piVar1[0x1d5] = iVar2;
  puStack_4a0 = (undefined1 *)0x5dd08f;
  FUN_00452e60();
  pcStack_49c = "scrollbar_new_mid";
  puStack_4a0 = (undefined1 *)0x5dd0a0;
  FUN_00452e60();
  pcStack_49c = "scrollbar_new_light";
  puStack_4a0 = (undefined1 *)0x5dd0b1;
  FUN_00452e60();
  pcStack_49c = "slidebar_new_dark";
  puStack_4a0 = (undefined1 *)0x5dd0c2;
  FUN_00452e60();
  pcStack_49c = "slidebar_new_mid";
  puStack_4a0 = (undefined1 *)0x5dd0d3;
  FUN_00452e60();
  pcStack_49c = "slidebar_new_light";
  puStack_4a0 = (undefined1 *)0x5dd0e4;
  FUN_00452e60();
  pcStack_49c = local_480;
  local_488 = 0.2942;
  puStack_4a0 = local_360;
  puStack_4a4 = (undefined4 *)local_120;
  puStack_4a8 = local_2d0;
  piStack_4ac = (int *)local_240;
  puStack_4b0 = local_3f0;
  puStack_4b4 = &local_488;
  uStack_4b8 = 0x5dd12b;
  FUN_00456f50();
  pcStack_49c = (char *)0x5dd137;
  FUN_00452ed0();
  pcStack_49c = (char *)0x5dd143;
  FUN_00452ed0();
  pcStack_49c = (char *)0x5dd14f;
  FUN_00452ed0();
  pcStack_49c = (char *)0x5dd15b;
  FUN_00452ed0();
  pcStack_49c = (char *)0x5dd167;
  FUN_00452ed0();
  pcStack_49c = (char *)0x5dd170;
  FUN_00452ed0();
  *(undefined4 *)(piVar1[0x1d5] + 0x634) = 1;
  local_488 = (float)piVar1[0x6b] - 0.025;
  pcStack_49c = (char *)&local_488;
  local_484 = 0.01;
  puStack_4a0 = (undefined1 *)0x5dd1aa;
  FUN_00456bf0();
  local_488 = 0.025;
  pcStack_49c = (char *)&local_488;
  local_484 = (float)piVar1[0x6c] - 0.02;
  puStack_4a0 = (undefined1 *)0x5dd1d6;
  (**(code **)(*(int *)piVar1[0x1d5] + 0x74))();
  puStack_4a0 = (undefined1 *)piVar1[0x1d5];
  puStack_4a4 = (undefined4 *)0x5dd1e9;
  (**(code **)(*piVar1 + 0xf0))();
  puStack_4a4 = (undefined4 *)0x378;
  puStack_4a8 = (undefined1 *)0x5dd1f3;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    puStack_4a4 = (undefined4 *)&DAT_00813dcc;
    puStack_4a8 = (undefined1 *)0x5dd20a;
    FUN_00452e60();
    puStack_4a4 = &local_488;
    puStack_4a8 = auStack_368;
    piStack_4ac = (int *)0x5dd226;
    puStack_4a4 = (undefined4 *)FUN_004544a0();
    puStack_4a8 = (undefined1 *)0x5dd22e;
    iVar3 = FUN_0045cb90();
  }
  piVar1[0x1d8] = iVar3;
  if (iVar2 != 0) {
    puStack_4a4 = (undefined4 *)0x5dd24c;
    FUN_00452ed0();
    puStack_4a4 = (undefined4 *)0x5dd25a;
    FUN_00452ed0();
  }
  puStack_4a4 = (undefined4 *)(local_480 + -0x10);
  puStack_4a8 = (undefined1 *)0x5dd274;
  FUN_00456bf0();
  puStack_4a4 = (undefined4 *)(local_480 + -0x10);
  puStack_4a8 = (undefined1 *)0x5dd29c;
  (**(code **)(*(int *)piVar1[0x1d8] + 0x74))();
  puStack_4a8 = (undefined1 *)piVar1[0x1d8];
  piStack_4ac = (int *)0x5dd2af;
  (**(code **)(*piVar1 + 0xf0))();
  puStack_4b0 = (undefined1 *)0x5dd2bd;
  piStack_4ac = piVar1;
  (**(code **)(*param_1 + 0xf0))();
  puStack_4b0 = (undefined1 *)0x5dd2c4;
  FUN_00456fd0();
  return piVar1;
}

