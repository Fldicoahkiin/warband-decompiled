// FUN_100594360  macOS 0x100594360

void FUN_100594360(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"contactShapeKey");
  FUN_1007f31a0(local_40,param_2,"contactShapeKey");
  puVar4 = (undefined4 *)FUN_1007f32a0(local_30,0);
  uVar1 = *puVar4;
  puVar4 = (undefined4 *)FUN_1007f32a0(local_40,0);
  *puVar4 = uVar1;
  uVar5 = FUN_1007f3370(local_40);
  iVar2 = FUN_1007fcc90(uVar5);
  if (1 < iVar2) {
    iVar2 = 1;
    do {
      puVar4 = (undefined4 *)FUN_1007f32a0(local_40,iVar2);
      *puVar4 = 0xffffffff;
      iVar2 = iVar2 + 1;
      uVar5 = FUN_1007f3370(local_40);
      iVar3 = FUN_1007fcc90(uVar5);
    } while (iVar2 < iVar3);
  }
  return;
}

