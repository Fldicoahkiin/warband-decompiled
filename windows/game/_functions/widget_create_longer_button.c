// widget_create_longer_button(rglContainer_widget*, rglString const&, rglString const&, float, float, float)  Windows 0x5c4170

int * FUN_005c4170(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *unaff_retaddr;
  undefined1 *puVar8;
  undefined1 auStack_1cc [108];
  undefined4 uStack_160;
  int *piStack_15c;
  char **ppcStack_158;
  char *pcStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  char *pcStack_144;
  char *pcStack_140;
  undefined4 local_13c;
  undefined4 local_128;
  char local_124 [144];
  undefined1 auStack_94 [136];
  undefined4 uStack_c;
  
  local_13c = (undefined4 *)0x2e8;
  pcStack_140 = (char *)0x5c4184;
  piVar4 = (int *)FUN_00624936();
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    local_13c = (undefined4 *)0x5c4196;
    FUN_004593b0();
    piVar4[0xb4] = 0;
    *(undefined1 *)((int)piVar4 + 0x1f2) = 0;
    *(undefined1 *)(piVar4 + 0xb6) = 0;
    piVar4[0xb7] = 0;
    *piVar4 = (int)rglGame_button_widget::vftable;
    piVar4[0xb8] = 0;
  }
  pcVar7 = *(code **)(*piVar4 + 0xc0);
  local_13c = &local_128;
  piVar4[0xb8] = 0;
  local_128 = -1.7075907e+38;
  pcStack_140 = (char *)0x5c41df;
  (*pcVar7)();
  if (((param_3 == -1.0) && (param_4 == -1.0)) && (param_5 == 0.0)) {
    pcStack_140 = "_";
    pcStack_144 = (char *)0x5c4238;
    FUN_00452e60();
    puVar8 = auStack_1cc;
    FUN_004544a0(auStack_94,local_124);
    FUN_004544a0(puVar8,param_1);
    FUN_00457160();
    pcStack_140 = (char *)0x5c4282;
    FUN_00452ed0();
    pcStack_140 = (char *)0x5c428b;
    FUN_00452ed0();
  }
  else {
    pcStack_140 = local_124 + -8;
    local_128 = param_4;
    pcStack_144 = (char *)0x5c42a3;
    FUN_00456bf0();
    pcStack_140 = local_124 + -8;
    pcStack_144 = (char *)0x5c42bc;
    (**(code **)(*piVar4 + 0x84))();
    pcStack_144 = local_124 + -0xc;
    pcStack_148 = (char *)0x5c42d9;
    (**(code **)(*piVar4 + 0x7c))();
  }
  fVar1 = (float)piVar4[0xa4];
  pcStack_140 = "longer_button";
  pcStack_144 = (char *)0x5c42f7;
  FUN_00452e60();
  pcStack_140 = local_124;
  pcStack_144 = (char *)0x5c4306;
  FUN_0043d1e0();
  pcStack_140 = (char *)0x5c430d;
  pcVar5 = (char *)FUN_0041c2b0();
  pcStack_140 = (char *)0x5c4318;
  FUN_00452ed0();
  pcStack_144 = (char *)0x5c4327;
  pcStack_140 = (char *)(fVar1 * 23.148148);
  FUN_004dbfc0();
  pcStack_144 = (char *)0x4;
  pcStack_148 = (char *)0x5c4336;
  pcStack_140 = pcVar5;
  (**(code **)(*piVar4 + 0x94))();
  pcStack_148 = "longer_button_down";
  uStack_14c = 0x5c4344;
  FUN_00452e60();
  pcStack_148 = local_124 + -8;
  uStack_14c = 0x5c4353;
  FUN_0043d1e0();
  pcStack_148 = (char *)0x5c435a;
  uVar6 = FUN_0041c2b0();
  pcStack_148 = (char *)0x5c4365;
  FUN_00452ed0();
  uStack_14c = 0x5c4374;
  FUN_004dbfc0();
  uStack_14c = 3;
  puStack_150 = (undefined4 *)0x5c4383;
  pcStack_148 = (char *)uVar6;
  (**(code **)(*piVar4 + 0x94))();
  local_13c = (undefined4 *)((float)piVar4[0xa4] * 16.166666);
  puStack_150 = &local_13c;
  pcStack_154 = (char *)0x5c43b1;
  (**(code **)(*piVar4 + 0x74))();
  pcStack_154 = "ui_";
  ppcStack_158 = (char **)0x5c43bf;
  FUN_00452e60();
  pcStack_154 = local_124 + -0x14;
  ppcStack_158 = (char **)0x5c43d2;
  cVar3 = FUN_004531c0();
  pcStack_154 = (char *)0x5c43dd;
  FUN_00452ed0();
  pcStack_154 = (char *)uStack_c;
  if (cVar3 == '\0') {
    pcVar7 = *(code **)(*piVar4 + 200);
  }
  else {
    iVar2 = *piVar4;
    ppcStack_158 = (char **)0x5c43ee;
    pcStack_154 = (char *)FUN_0045b0b0();
    pcVar7 = *(code **)(iVar2 + 200);
  }
  ppcStack_158 = &pcStack_140;
  piStack_15c = (int *)0x5c4408;
  (*pcVar7)();
  uStack_160 = 0x5c4416;
  piStack_15c = piVar4;
  (**(code **)(*unaff_retaddr + 0xf0))();
  return piVar4;
}

