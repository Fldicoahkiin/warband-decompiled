// FUN_100505e40  macOS 0x100505e40

void FUN_100505e40(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"backHandNormalInHandSpace");
  FUN_1007f31a0(local_40,param_2,"backHandNormalInHandSpace");
  puVar2 = (undefined8 *)FUN_1007f3240(local_30);
  puVar3 = (undefined8 *)FUN_1007f3240(local_40);
  uVar1 = puVar2[1];
  *puVar3 = *puVar2;
  puVar3[1] = uVar1;
  uVar1 = puVar2[1];
  puVar3[2] = *puVar2;
  puVar3[3] = uVar1;
  return;
}

