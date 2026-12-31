// widget_create_image(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, float const&)  Windows 0x5bec30

int * FUN_005bec30(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 auStack_1c8 [128];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  uStack_140 = 0x5bec44;
  iVar1 = FUN_00624936(0x2d0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_004593b0();
  }
  if ((((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) && (*param_7 == 0.0)) {
    uStack_140 = 0x5becbd;
    FUN_00452e60();
    puVar4 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar4,param_2);
    FUN_00457160();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    uStack_140 = 0x5bed2e;
    FUN_00456bf0();
    uStack_140 = 0x5bed48;
    (**(code **)(*piVar2 + 0x74))();
  }
  if (((float)piVar2[0x6b] == 0.0) && ((float)piVar2[0x6c] == 0.0)) {
    iVar1 = *piVar2;
    uStack_140 = 0x5bed78;
    FUN_0043d1e0(param_3);
    FUN_0041c2b0();
    pcVar3 = *(code **)(iVar1 + 0x94);
  }
  else {
    iVar1 = *piVar2;
    uStack_140 = 0x5bed9d;
    FUN_0043d1e0(param_3);
    FUN_0041c2b0();
    pcVar3 = *(code **)(iVar1 + 0x90);
  }
  uStack_140 = 0;
  piStack_144 = (int *)0x5bedb1;
  (*pcVar3)();
  uStack_148 = 0x5bedbf;
  piStack_144 = piVar2;
  (**(code **)(*param_1 + 0xf0))();
  return piVar2;
}

