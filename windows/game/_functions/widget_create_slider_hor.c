// widget_create_slider_hor(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Windows 0x5c4960

int * FUN_005c4960(int *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 auStack_1d4 [108];
  undefined4 uStack_168;
  undefined1 *puStack_164;
  int *piStack_160;
  undefined1 *puStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_136 [10];
  float local_12c [2];
  undefined1 auStack_124 [4];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  piVar2 = (int *)FUN_00624936(0x2e0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar2[0xb5] = 0x3c03126f;
    *piVar2 = (int)rglSlider_widget::vftable;
    piVar2[0xb4] = 0;
    piVar2[0xaf] = 0x3f800000;
    piVar2[0xb6] = 0;
    piVar2[0xb7] = 0;
  }
  if (((*param_3 == -1.0) && (*param_4 == -1.0)) && (*param_5 == 0.0)) {
    FUN_00452e60();
    puVar3 = auStack_1d4;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar3,param_2);
    FUN_00457160();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    FUN_00456bf0();
    (**(code **)(*piVar2 + 0x7c))();
  }
  local_12c[0] = ((float)piVar2[0xa5] / 0.02) * 0.0115;
  (**(code **)(*piVar2 + 0x80))();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_124);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  puStack_15c = auStack_136 + -6;
  uStack_158 = 0;
  piStack_160 = (int *)0x5c4b36;
  FUN_00444180();
  uStack_158 = 0x5c4b44;
  FUN_00452e60();
  iVar1 = *piVar2;
  uStack_158 = 0x5c4b55;
  FUN_0043d1e0(local_12c);
  FUN_0041c2b0();
  uStack_158 = 4;
  puStack_15c = (undefined1 *)0x5c4b69;
  (**(code **)(iVar1 + 0x94))();
  puStack_15c = (undefined1 *)0x5c4b72;
  FUN_00452ed0();
  puStack_164 = auStack_136 + -0xe;
  puStack_15c = (undefined1 *)0x3f800000;
  piStack_160 = (int *)0x0;
  uStack_168 = 0x5c4ba2;
  FUN_00444180();
  puStack_15c = (undefined1 *)0x5c4bab;
  (**(code **)(*piVar2 + 0x20))();
  puStack_15c = auStack_136 + -0xe;
  piStack_160 = (int *)0x5c4bd1;
  (**(code **)(*piVar2 + 0x74))();
  piVar2[0x65] = 0;
  piVar2[0x66] = 0;
  puStack_164 = (undefined1 *)0x5c4bfe;
  piStack_160 = piVar2;
  (**(code **)(*param_1 + 0xf0))();
  return piVar2;
}

