// FUN_100416140  macOS 0x100416140

void FUN_100416140(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"currentBoneRotationOut");
  FUN_1007f31a0(local_40,param_2,"currentBoneRotationOut");
  puVar2 = (undefined8 *)FUN_1007f3300(local_40,0);
  puVar3 = (undefined8 *)FUN_1007f3300(local_30,0);
  uVar1 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar1;
  return;
}

