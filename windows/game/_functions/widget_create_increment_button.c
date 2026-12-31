// widget_create_increment_button(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Windows 0x5bedd0

int * FUN_005bedd0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                  float *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_c0;
  float *pfStack_bc;
  float *pfStack_b8;
  float *pfStack_b4;
  undefined4 uStack_b0;
  float *pfStack_ac;
  float *pfStack_a8;
  float local_98;
  float local_94 [26];
  int *piStack_2c;
  undefined4 uStack_20;
  
  pfStack_a8 = (float *)0x2e0;
  pfStack_ac = (float *)0x5bede3;
  piVar2 = (int *)FUN_00624936();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    pfStack_a8 = (float *)0x5bedf5;
    FUN_004593b0();
    piVar2[0xb4] = 0;
    *(undefined1 *)((int)piVar2 + 0x1f2) = 0;
    *piVar2 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar2 + 0xb6) = 0;
    piVar2[0xb7] = 0;
  }
  local_98 = *param_3;
  pfStack_a8 = &local_98;
  local_94[0] = *param_4;
  pfStack_ac = (float *)0x5bee3d;
  FUN_00456bf0();
  local_98 = *param_5;
  local_94[0] = *param_5;
  pfStack_a8 = &local_98;
  pfStack_ac = (float *)0x5bee5e;
  (**(code **)(*piVar2 + 0x74))();
  pfStack_ac = (float *)0x81b490;
  uStack_b0 = 0x5bee6c;
  FUN_00452e60();
  iVar1 = *piVar2;
  pfStack_ac = local_94;
  uStack_b0 = 0x5bee7d;
  FUN_0043d1e0();
  pfStack_ac = (float *)0x5bee84;
  pfStack_ac = (float *)FUN_0041c2b0();
  uStack_b0 = 4;
  pfStack_b4 = (float *)0x5bee91;
  (**(code **)(iVar1 + 0x90))();
  pfStack_b4 = (float *)0x5bee9a;
  FUN_00452ed0();
  pfStack_b4 = (float *)0x81b480;
  pfStack_b8 = (float *)0x5beea8;
  FUN_00452e60();
  iVar1 = *piVar2;
  pfStack_b4 = local_94 + -2;
  pfStack_b8 = (float *)0x5beeb9;
  FUN_0043d1e0();
  pfStack_b4 = (float *)0x5beec0;
  pfStack_b4 = (float *)FUN_0041c2b0();
  pfStack_b8 = (float *)0x3;
  pfStack_bc = (float *)0x5beecd;
  (**(code **)(iVar1 + 0x90))();
  pfStack_bc = (float *)0x5beed6;
  FUN_00452ed0();
  pfStack_bc = (float *)0x81b474;
  uStack_c0 = 0x5beee4;
  FUN_00452e60();
  iVar1 = *piVar2;
  pfStack_bc = local_94 + -4;
  uStack_c0 = 0x5beef5;
  FUN_0043d1e0();
  pfStack_bc = (float *)0x5beefc;
  pfStack_bc = (float *)FUN_0041c2b0();
  uStack_c0 = 5;
  (**(code **)(iVar1 + 0x90))();
  FUN_00452ed0();
  pfStack_b4 = (float *)0x10;
  (**(code **)(*piVar2 + 0x84))(&pfStack_b4);
  pfStack_b8 = (float *)0x0;
  pfStack_b4 = (float *)(*param_5 * 0.25);
  (**(code **)(*piVar2 + 0x80))(&pfStack_b8);
  pfStack_bc = (float *)(*param_5 * 0.6);
  pfStack_b8 = pfStack_bc;
  (**(code **)(*piVar2 + 0x7c))(&pfStack_bc);
  (**(code **)(*piVar2 + 200))(&uStack_c0,uStack_20);
  (**(code **)(*piStack_2c + 0xf0))(piVar2);
  return piVar2;
}

