// FUN_1005939e0  macOS 0x1005939e0

void FUN_1005939e0(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"startState");
  FUN_1007f31a0(local_50,param_2,"startStateId");
  puVar1 = (undefined4 *)FUN_1007f3290(local_40,0);
  uVar7 = *puVar1;
  puVar1 = (undefined4 *)FUN_1007f3290(local_50,0);
  *puVar1 = uVar7;
  FUN_1007f31a0(local_60,param_1,"randomStartState");
  FUN_1007f31a0(local_70,param_2,"startStateMode");
  pcVar2 = (char *)FUN_1007f3270(local_60,0);
  if (*pcVar2 == '\0') {
    FUN_1007f31a0(local_80,param_1,"enterStartStateOnActivate");
    pcVar2 = (char *)FUN_1007f3270(local_80,0);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined1 *)FUN_1007f32e0(local_70,0);
      *puVar3 = 1;
    }
  }
  else {
    puVar3 = (undefined1 *)FUN_1007f32e0(local_70,0);
    *puVar3 = 3;
  }
  FUN_1007f31a0(local_90,param_1,"globalTransitions");
  FUN_1007f31a0(local_a0,param_2,"globalTransitions");
  uVar4 = FUN_1007f3370(local_90);
  uVar5 = FUN_1007f3240(local_a0);
  uVar6 = FUN_1007f3240(local_90);
  uVar7 = FUN_1007fcbf0(uVar4);
  FUN_10080c4b0(uVar5,uVar6,uVar7);
  return;
}

