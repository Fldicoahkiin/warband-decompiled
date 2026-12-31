// FUN_1005a0f00  macOS 0x1005a0f00

void FUN_1005a0f00(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"savedMotion");
  FUN_1007f31a0(local_50,param_2,"savedMotion");
  puVar3 = (undefined8 *)FUN_1007f3250(local_40,0);
  uVar2 = *puVar3;
  puVar3 = (undefined8 *)FUN_1007f3250(local_50,0);
  *puVar3 = uVar2;
  FUN_1007f31a0(local_60,param_1,"savedQualityTypeIndex");
  FUN_1007f31a0(local_70,param_2,"savedQualityTypeIndex");
  puVar4 = (undefined2 *)FUN_1007f3290(local_60,0);
  uVar1 = *puVar4;
  puVar4 = (undefined2 *)FUN_1007f32c0(local_70,0);
  *puVar4 = uVar1;
  return;
}

