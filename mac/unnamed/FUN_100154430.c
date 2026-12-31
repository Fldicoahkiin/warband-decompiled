// FUN_100154430  macOS 0x100154430

void FUN_100154430(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"transitions");
  FUN_1007f31a0(local_48,param_2,"transitions");
  uVar3 = FUN_1007f3370(local_38);
  iVar1 = FUN_1007fcd80(uVar3);
  uVar3 = FUN_1007f3370(local_48);
  iVar2 = FUN_1007fcd80(uVar3);
  puVar4 = (undefined8 *)FUN_1007f3240(local_38);
  puVar5 = (undefined8 *)FUN_1007f3240(local_48);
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
  return;
}

