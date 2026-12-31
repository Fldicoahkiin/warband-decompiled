// FUN_1005a0ba0  macOS 0x1005a0ba0

void FUN_1005a0ba0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_60,param_1,"numDeclaredMembers");
  FUN_1007f31a0(local_70,param_2,"numDeclaredMembers");
  piVar3 = (int *)FUN_1007f3290(local_60,0);
  iVar2 = *piVar3;
  FUN_1007f31a0(local_80,param_1,"declaredMembers");
  FUN_1007f31a0(local_90,param_2,"declaredMembers");
  puVar4 = (undefined8 *)FUN_1007f3250(local_80,0);
  puVar4 = (undefined8 *)*puVar4;
  FUN_1007f3250(local_90,0);
  uVar5 = FUN_1007f3370(local_80);
  local_98 = FUN_1007fcdc0(uVar5);
  uVar5 = FUN_1007f3370(local_90);
  FUN_1007fcdc0(uVar5);
  if (0 < iVar2) {
    do {
      local_a0 = *puVar4;
      FUN_1007f31a0(local_40,&local_a0,"flags");
      FUN_1007f31a0(local_50,&local_a0,"flags");
      puVar6 = (undefined2 *)FUN_1007f32d0(local_40,0);
      uVar1 = *puVar6;
      puVar6 = (undefined2 *)FUN_1007f32d0(local_50,0);
      *puVar6 = uVar1;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

