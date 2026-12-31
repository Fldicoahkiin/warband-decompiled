// widget_create_slider_hor(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Windows 0x5c4960

int * FUN_005c4960(int *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 auStack_1d4 [108];
  undefined4 uStack_168;
  float *pfStack_164;
  int *piStack_160;
  float *pfStack_15c;
  undefined4 uStack_158;
  float *pfStack_154;
  int iStack_150;
  char *pcStack_14c;
  float *local_148;
  float local_138;
  float local_134 [4];
  undefined1 auStack_124 [4];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  local_148 = (float *)0x2e0;
  pcStack_14c = (char *)0x5c4973;
  piVar2 = (int *)FUN_00624936();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_148 = (float *)0x5c4983;
    FUN_004593b0();
    piVar2[0xb5] = 0x3c03126f;
    *piVar2 = (int)rglSlider_widget::vftable;
    piVar2[0xb4] = 0;
    piVar2[0xaf] = 0x3f800000;
    piVar2[0xb6] = 0;
    piVar2[0xb7] = 0;
  }
  if (((*param_3 == -1.0) && (*param_4 == -1.0)) && (*param_5 == 0.0)) {
    local_148 = (float *)&DAT_007c50e0;
    pcStack_14c = (char *)0x5c4a0c;
    FUN_00452e60();
    puVar3 = auStack_1d4;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar3,param_2);
    FUN_00457160();
    local_148 = (float *)0x5c4a56;
    FUN_00452ed0();
    local_148 = (float *)0x5c4a5f;
    FUN_00452ed0();
  }
  else {
    local_138 = *param_3;
    local_148 = &local_138;
    local_134[0] = *param_4;
    pcStack_14c = (char *)0x5c4a7b;
    FUN_00456bf0();
    local_138 = *param_5;
    local_134[0] = *param_5;
    local_148 = &local_138;
    pcStack_14c = (char *)0x5c4a95;
    (**(code **)(*piVar2 + 0x7c))();
  }
  local_138 = (float)piVar2[0xa5] / 0.02;
  local_148 = local_134 + 1;
  local_134[1] = 0.0;
  local_134[2] = local_138 * 0.0115;
  pcStack_14c = (char *)0x5c4aca;
  (**(code **)(*piVar2 + 0x80))();
  pcStack_14c = "slider_hor";
  iStack_150 = 0x5c4ad8;
  FUN_00452e60();
  iVar1 = *piVar2;
  pcStack_14c = auStack_124;
  iStack_150 = 0x5c4ae9;
  FUN_0043d1e0();
  pcStack_14c = (char *)0x5c4af0;
  pcStack_14c = (char *)FUN_0041c2b0();
  iStack_150 = 0;
  pfStack_154 = (float *)0x5c4afd;
  (**(code **)(iVar1 + 0x94))();
  pfStack_154 = (float *)0x5c4b06;
  FUN_00452ed0();
  pfStack_15c = local_134 + -2;
  local_134[0] = 1.0;
  pfStack_154 = (float *)0x3f800000;
  uStack_158 = 0;
  piStack_160 = (int *)0x5c4b36;
  FUN_00444180();
  pfStack_154 = (float *)0x813c6c;
  uStack_158 = 0x5c4b44;
  FUN_00452e60();
  iVar1 = *piVar2;
  pfStack_154 = local_134 + 2;
  uStack_158 = 0x5c4b55;
  FUN_0043d1e0();
  pfStack_154 = (float *)0x5c4b5c;
  pfStack_154 = (float *)FUN_0041c2b0();
  uStack_158 = 4;
  pfStack_15c = (float *)0x5c4b69;
  (**(code **)(iVar1 + 0x94))();
  pfStack_15c = (float *)0x5c4b72;
  FUN_00452ed0();
  pfStack_164 = local_134 + -4;
  pfStack_15c = (float *)0x3f800000;
  piStack_160 = (int *)0x0;
  uStack_168 = 0x5c4ba2;
  FUN_00444180();
  pfStack_15c = (float *)0x5c4bab;
  (**(code **)(*piVar2 + 0x20))();
  pfStack_15c = local_134 + -4;
  piStack_160 = (int *)0x5c4bd1;
  (**(code **)(*piVar2 + 0x74))();
  pcStack_14c = (char *)iStack_150;
  piVar2[0x65] = iStack_150;
  piVar2[0x66] = iStack_150;
  pfStack_164 = (float *)0x5c4bfe;
  piStack_160 = piVar2;
  (**(code **)(*param_1 + 0xf0))();
  return piVar2;
}

