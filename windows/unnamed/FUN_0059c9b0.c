// FUN_0059c9b0  Windows 0x59c9b0

void __thiscall FUN_0059c9b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_328 [8];
  undefined1 local_320 [144];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  if ((param_2 != 2) && (param_2 == 0)) {
    FUN_00452e60("ui_money_value");
    FUN_00545d10(local_290,param_3);
    uVar1 = FUN_00452f30();
    FUN_0045b0b0(local_320);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_200,0x200,uVar1);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60(local_200);
    (**(code **)(**(int **)(param_1 + 0x180) + 200))(local_328,local_320);
    FUN_00452ed0();
  }
  return;
}

