// create_custom_size_button(rglContainer_widget*, rglString const&, float, float, float, float)  Windows 0x5bf230

int * FUN_005bf230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  undefined4 *puStack_a8;
  undefined4 local_98;
  undefined4 local_94 [29];
  int *piStack_20;
  undefined4 uStack_14;
  
  puStack_a8 = (undefined4 *)0x2e0;
  pcStack_ac = (char *)0x5bf243;
  piVar2 = (int *)FUN_00624936();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    puStack_a8 = (undefined4 *)0x5bf255;
    FUN_004593b0();
    piVar2[0xb4] = 0;
    *(undefined1 *)((int)piVar2 + 0x1f2) = 0;
    *piVar2 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar2 + 0xb6) = 0;
    piVar2[0xb7] = 0;
  }
  puStack_a8 = &local_98;
  local_98 = param_3;
  local_94[0] = param_4;
  pcStack_ac = (char *)0x5bf299;
  FUN_00456bf0();
  local_98 = param_5;
  puStack_a8 = &local_98;
  local_94[0] = param_6;
  pcStack_ac = (char *)0x5bf2bd;
  (**(code **)(*piVar2 + 0x74))();
  pcStack_ac = "button5_up";
  uStack_b0 = 0x5bf2cb;
  FUN_00452e60();
  iVar1 = *piVar2;
  pcStack_ac = (char *)local_94;
  uStack_b0 = 0x5bf2dc;
  FUN_0043d1e0();
  pcStack_ac = (char *)0x5bf2e3;
  pcStack_ac = (char *)FUN_0041c2b0();
  uStack_b0 = 4;
  pcStack_b4 = (char *)0x5bf2f0;
  (**(code **)(iVar1 + 0x90))();
  pcStack_b4 = (char *)0x5bf2f9;
  FUN_00452ed0();
  pcStack_b4 = "button5_down";
  FUN_00452e60();
  iVar1 = *piVar2;
  pcStack_b4 = (char *)(local_94 + -2);
  FUN_0043d1e0();
  pcStack_b4 = (char *)0x5bf31f;
  pcStack_b4 = (char *)FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(3);
  FUN_00452ed0();
  FUN_00452e60("button5_hl");
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94 + -4);
  uVar3 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(5,uVar3);
  FUN_00452ed0();
  (**(code **)(*piVar2 + 200))(&pcStack_b4,uStack_14);
  (**(code **)(*piStack_20 + 0xf0))(piVar2);
  return piVar2;
}

