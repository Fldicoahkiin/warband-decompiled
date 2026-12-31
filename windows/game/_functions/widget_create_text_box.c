// widget_create_text_box(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Windows 0x5befb0

int * FUN_005befb0(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
                  float *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_1c8 [100];
  undefined4 uStack_164;
  int *piStack_160;
  undefined4 *puStack_15c;
  undefined *puStack_158;
  undefined1 *puStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_144;
  undefined1 auStack_126 [2];
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [128];
  undefined4 uStack_10;
  
  iVar2 = FUN_00624936(0x2f8);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0045a980();
  }
  if (((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) {
    FUN_00452e60();
    puVar5 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    local_124 = *param_5;
    FUN_00456bf0();
    local_124 = *param_6;
    (**(code **)(*piVar3 + 0x7c))();
  }
  local_124 = ((float)piVar3[0xa4] / 0.02) * 0.29 * 0.15;
  (**(code **)(*piVar3 + 0x74))();
  uStack_144 = 0x5bf0ec;
  FUN_00452e60();
  iVar2 = *piVar3;
  uStack_144 = 0x5bf0fd;
  FUN_0043d1e0(&local_124);
  FUN_0041c2b0();
  uStack_144 = 4;
  (**(code **)(iVar2 + 0x90))();
  FUN_00452ed0();
  uStack_14c = 0x5bf128;
  FUN_00452e60();
  iVar2 = *piVar3;
  uStack_14c = 0x5bf139;
  FUN_0043d1e0(auStack_126 + -6);
  FUN_0041c2b0();
  uStack_14c = 3;
  puStack_150 = (undefined1 *)0x5bf14d;
  (**(code **)(iVar2 + 0x90))();
  puStack_150 = (undefined1 *)0x5bf156;
  FUN_00452ed0();
  puStack_150 = auStack_126 + -0x16;
  puStack_154 = (undefined1 *)0x5bf184;
  (**(code **)(*piVar3 + 0x74))();
  puStack_154 = auStack_126 + -0x1a;
  puStack_158 = (undefined *)0x5bf1b7;
  (**(code **)(*piVar3 + 0x80))();
  puStack_158 = &DAT_007c50dc;
  *(undefined1 *)((int)piVar3 + 0x2e9) = 1;
  puStack_15c = (undefined4 *)0x5bf1cc;
  FUN_00452e60();
  puStack_158 = auStack_126 + -0x16;
  puStack_15c = (undefined4 *)0x5bf1df;
  cVar1 = FUN_004531c0();
  puStack_158 = (undefined *)0x5bf1ea;
  FUN_00452ed0();
  puStack_158 = (undefined *)uStack_10;
  if (cVar1 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar2 = *piVar3;
    puStack_15c = (undefined4 *)0x5bf1fb;
    puStack_158 = (undefined *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar2 + 200);
  }
  puStack_15c = &uStack_144;
  piStack_160 = (int *)0x5bf215;
  (*pcVar4)();
  uStack_164 = 0x5bf223;
  piStack_160 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}

