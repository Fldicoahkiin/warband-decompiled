// FUN_100593b30  macOS 0x100593b30

void FUN_100593b30(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"transitions");
  FUN_1007f31a0(local_48,param_2,"transitions");
  uVar2 = FUN_1007f3370(local_38);
  uVar3 = FUN_1007f3240(local_48);
  uVar4 = FUN_1007f3240(local_38);
  uVar1 = FUN_1007fcbf0(uVar2);
  FUN_10080c4b0(uVar3,uVar4,uVar1);
  return;
}

