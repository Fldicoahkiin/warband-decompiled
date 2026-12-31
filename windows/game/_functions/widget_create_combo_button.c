// widget_create_combo_button(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Windows 0x5c4db0

int * FUN_005c4db0(int *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  double dVar4;
  undefined1 *puVar5;
  undefined1 auStack_1d8 [80];
  undefined4 uStack_188;
  float fVar6;
  float fVar7;
  undefined1 auStack_13a [6];
  float local_134 [2];
  undefined1 auStack_12c [8];
  undefined1 auStack_124 [4];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar1 = FUN_00624936(0x338);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0054ce70();
  }
  if (((*param_3 == -1.0) && (*param_4 == -1.0)) && (*param_5 == 0.0)) {
    FUN_00452e60();
    puVar5 = auStack_1d8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    FUN_00456bf0();
    (**(code **)(*piVar2 + 0x7c))();
  }
  local_134[0] = (float)piVar2[0xa5] / 0.02;
  (**(code **)(*piVar2 + 0x80))();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_124);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  local_134[0] = 1.0;
  FUN_00444180();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_12c);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  FUN_00444180();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(local_134);
  FUN_0041c2b0();
  (**(code **)(iVar1 + 0x94))();
  FUN_00452ed0();
  FUN_00444180();
  (**(code **)(*piVar2 + 0x20))();
  iVar1 = piVar2[0x6c];
  (**(code **)(*piVar2 + 0x74))();
  piVar2[0x66] = iVar1;
  piVar2[0x65] = iVar1;
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_13a + -6);
  (**(code **)(iVar1 + 0xf0))();
  FUN_00452ed0();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_13a + -0xe);
  (**(code **)(iVar1 + 0xf0))();
  FUN_00452ed0();
  FUN_00452e60();
  iVar1 = *piVar2;
  FUN_0043d1e0(auStack_13a + -0x16);
  (**(code **)(iVar1 + 0xf0))();
  FUN_00452ed0();
  uStack_188 = 0x5c5122;
  FUN_00452e60();
  fVar6 = 0.0;
  uStack_188 = 0x5c5137;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c5152;
    dVar4 = _atof(pcVar3);
    fVar6 = (float)dVar4;
  }
  piVar2[199] = (int)fVar6;
  FUN_00452ed0();
  uStack_188 = 0x5c517a;
  FUN_00452e60();
  fVar6 = 0.0;
  uStack_188 = 0x5c518f;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c51aa;
    dVar4 = _atof(pcVar3);
    fVar6 = (float)dVar4;
  }
  piVar2[200] = (int)fVar6;
  FUN_00452ed0();
  uStack_188 = 0x5c51d2;
  FUN_00452e60();
  fVar6 = 0.0;
  uStack_188 = 0x5c51e7;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c5202;
    dVar4 = _atof(pcVar3);
    fVar6 = (float)dVar4;
  }
  piVar2[0xc9] = (int)fVar6;
  FUN_00452ed0();
  uStack_188 = 0x5c522d;
  FUN_00452e60();
  fVar6 = 0.0;
  uStack_188 = 0x5c5245;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c5260;
    dVar4 = _atof(pcVar3);
    fVar6 = (float)dVar4;
  }
  uStack_188 = 0x5c5275;
  FUN_00452e60();
  fVar7 = 0.0;
  uStack_188 = 0x5c528a;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c52a5;
    dVar4 = _atof(pcVar3);
    fVar7 = (float)dVar4;
  }
  piVar2[0xca] = (int)fVar7;
  piVar2[0xcb] = (int)fVar6;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_188 = 0x5c52f3;
  FUN_00452e60();
  fVar6 = 0.0;
  uStack_188 = 0x5c5308;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c5323;
    dVar4 = _atof(pcVar3);
    fVar6 = (float)dVar4;
  }
  uStack_188 = 0x5c533b;
  FUN_00452e60();
  fVar7 = 0.0;
  uStack_188 = 0x5c5353;
  iVar1 = FUN_00456e80();
  if (-1 < iVar1) {
    pcVar3 = (char *)FUN_00452f30();
    uStack_188 = 0x5c536e;
    dVar4 = _atof(pcVar3);
    fVar7 = (float)dVar4;
  }
  piVar2[0xcc] = (int)fVar7;
  piVar2[0xcd] = (int)fVar6;
  FUN_00452ed0();
  FUN_00452ed0();
  uStack_188 = 0x5c53bb;
  (**(code **)(*param_1 + 0xf0))();
  return piVar2;
}

