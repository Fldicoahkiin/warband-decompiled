// hkVersionUtil::renameMember(hkVariant&, char const*, hkVariant&, char const*)  macOS 0x1008495f0

void FUN_1008495f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,param_2);
  FUN_1007f31a0(local_38,param_3,param_4);
  cVar1 = FUN_1007f3220(local_28);
  if (cVar1 != '\0') {
    cVar1 = FUN_1007f3220(local_38);
    if (cVar1 != '\0') {
      uVar3 = FUN_1007f3230(local_38);
      uVar4 = FUN_1007f3230(local_28);
      uVar5 = FUN_1007f3370(local_38);
      uVar2 = FUN_1007fcbf0(uVar5);
      FUN_10080c4b0(uVar3,uVar4,uVar2);
    }
  }
  return;
}

