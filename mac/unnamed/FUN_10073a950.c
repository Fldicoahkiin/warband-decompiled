// FUN_10073a950  macOS 0x10073a950

byte FUN_10073a950(undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_100737a20();
  uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
  bVar1 = thunk_FUN_10080e240(uVar2,uVar3);
  return param_2 != (long *)0x0 & bVar1;
}

