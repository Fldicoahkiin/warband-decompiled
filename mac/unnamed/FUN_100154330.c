// FUN_100154330  macOS 0x100154330

void FUN_100154330(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"globalTransitions");
  FUN_1007f31a0(local_50,param_2,"globalTransitions");
  uVar3 = FUN_1007f3370(local_40);
  iVar1 = FUN_1007fcd80(uVar3);
  uVar3 = FUN_1007f3370(local_50);
  iVar2 = FUN_1007fcd80(uVar3);
  puVar4 = (undefined8 *)FUN_1007f3240(local_40);
  puVar5 = (undefined8 *)FUN_1007f3240(local_50);
  iVar7 = *(int *)(puVar4 + 1);
  if (0 < iVar7) {
    puVar6 = (undefined4 *)*puVar5;
    puVar8 = (undefined4 *)*puVar4;
    do {
      *puVar6 = *puVar8;
      puVar8 = (undefined4 *)((long)puVar8 + (long)iVar1);
      puVar6 = (undefined4 *)((long)puVar6 + (long)iVar2);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  FUN_1007f31a0(local_60,param_2,"returnToPreviousStateEventId");
  FUN_1007f31a0(local_70,param_2,"randomTransitionEventId");
  puVar6 = (undefined4 *)FUN_1007f3290(local_60,0);
  *puVar6 = 0xffffffff;
  puVar6 = (undefined4 *)FUN_1007f3290(local_70,0);
  *puVar6 = 0xffffffff;
  return;
}

