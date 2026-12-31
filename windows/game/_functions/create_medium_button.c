// create_medium_button(rglContainer_widget*, rglString const&, float, float, float)  Windows 0x5c5680

undefined4
FUN_005c5680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60("medium_button_down");
  FUN_00452e60("medium_button");
  uVar1 = FUN_005c53d0(param_1,param_2,param_3,param_4,param_5,local_120,local_90,0x406ccccd,
                       0x3d9374bc,0x3dae147b);
  FUN_00452ed0();
  FUN_00452ed0();
  return uVar1;
}

