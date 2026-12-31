// widget_create_text(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Windows 0x45b150

int * FUN_0045b150(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
                  float *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_1c8 [128];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  puStack_13c = (undefined4 *)0x2d0;
  puStack_140 = (undefined4 *)0x45b164;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    puStack_13c = (undefined4 *)0x45b172;
    piVar3 = (int *)FUN_004593b0();
  }
  if (((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) {
    puStack_13c = (undefined4 *)&DAT_007c50e0;
    puStack_140 = (undefined4 *)0x45b1c7;
    FUN_00452e60();
    puVar5 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    puStack_13c = (undefined4 *)0x45b211;
    FUN_00452ed0();
    puStack_13c = (undefined4 *)0x45b21a;
    FUN_00452ed0();
  }
  else {
    local_128 = *param_4;
    puStack_13c = &local_128;
    local_124 = *param_5;
    puStack_140 = (undefined4 *)0x45b236;
    FUN_00456bf0();
    puStack_13c = &local_128;
    local_128 = 7.17465e-43;
    puStack_140 = (undefined4 *)0x45b24f;
    (**(code **)(*piVar3 + 0x84))();
    local_128 = *param_6;
    puStack_140 = (undefined4 *)(local_120 + -0xc);
    piStack_144 = (int *)0x45b269;
    (**(code **)(*piVar3 + 0x7c))();
  }
  puStack_13c = (undefined4 *)&DAT_007c50dc;
  puStack_140 = (undefined4 *)0x45b277;
  FUN_00452e60();
  puStack_13c = (undefined4 *)local_120;
  puStack_140 = (undefined4 *)0x45b28a;
  cVar1 = FUN_004531c0();
  puStack_13c = (undefined4 *)0x45b295;
  FUN_00452ed0();
  puStack_13c = (undefined4 *)param_3;
  if (cVar1 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar2 = *piVar3;
    puStack_140 = (undefined4 *)0x45b2a6;
    puStack_13c = (undefined4 *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar2 + 200);
  }
  puStack_140 = &local_128;
  piStack_144 = (int *)0x45b2c0;
  (*pcVar4)();
  uStack_148 = 0x45b2ce;
  piStack_144 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}

