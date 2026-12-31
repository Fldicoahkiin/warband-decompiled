// widget_create_transparent_button(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, int const&)  Windows 0x584320

int * FUN_00584320(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
                  float *param_6,uint *param_7)

{
  int iVar1;
  char cVar2;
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
  
  puStack_13c = (undefined4 *)0x2e0;
  puStack_140 = (undefined4 *)0x584334;
  piVar3 = (int *)FUN_00624936();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    puStack_13c = (undefined4 *)0x584346;
    FUN_004593b0();
    piVar3[0xb4] = 0;
    *(undefined1 *)((int)piVar3 + 0x1f2) = 0;
    *piVar3 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar3 + 0xb6) = 0;
    piVar3[0xb7] = 0;
  }
  if (((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) {
    puStack_13c = (undefined4 *)&DAT_007c50e0;
    puStack_140 = (undefined4 *)0x5843b9;
    FUN_00452e60();
    puVar5 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    puStack_13c = (undefined4 *)0x584403;
    FUN_00452ed0();
    puStack_13c = (undefined4 *)0x58440c;
    FUN_00452ed0();
  }
  else {
    local_128 = *param_4;
    puStack_13c = &local_128;
    local_124 = *param_5;
    puStack_140 = (undefined4 *)0x584428;
    FUN_00456bf0();
    local_128 = (float)(*param_7 | 0x200);
    puStack_13c = &local_128;
    puStack_140 = (undefined4 *)0x58444b;
    (**(code **)(*piVar3 + 0x84))();
    puStack_140 = (undefined4 *)(local_120 + -0xc);
    piStack_144 = (int *)0x584464;
    (**(code **)(*piVar3 + 0xc0))();
    piStack_144 = (int *)(local_120 + -0x10);
    uStack_148 = 0x58447e;
    (**(code **)(*piVar3 + 0x7c))();
  }
  puStack_13c = (undefined4 *)&DAT_007c50dc;
  puStack_140 = (undefined4 *)0x58448c;
  FUN_00452e60();
  puStack_13c = (undefined4 *)local_120;
  puStack_140 = (undefined4 *)0x58449f;
  cVar2 = FUN_004531c0();
  puStack_13c = (undefined4 *)0x5844aa;
  FUN_00452ed0();
  puStack_13c = (undefined4 *)param_3;
  if (cVar2 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar1 = *piVar3;
    puStack_140 = (undefined4 *)0x5844bb;
    puStack_13c = (undefined4 *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar1 + 200);
  }
  puStack_140 = &local_128;
  piStack_144 = (int *)0x5844d5;
  (*pcVar4)();
  uStack_148 = 0x5844e3;
  piStack_144 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}

