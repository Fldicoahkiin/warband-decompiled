// create_right_arrow_button(rglContainer_widget*, float, float, float, float, float)  Windows 0x5c5aa0

int * FUN_005c5aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                  undefined4 param_5,float param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60("right_arrow_down");
  FUN_00452e60("right_arrow");
  FUN_00452e60(&DAT_007c0dd8);
  piVar1 = (int *)FUN_005c53d0(param_1,local_120,param_2,param_3,param_4,local_240,local_1b0,param_5
                               ,param_6,0x3dae147b);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("right_arrow_hl");
  FUN_0043d1e0(local_90);
  uVar2 = FUN_0041c2b0();
  FUN_00452ed0();
  FUN_004dbfc0(param_4 / param_6);
  (**(code **)(*piVar1 + 0x94))(5,uVar2);
  return piVar1;
}

