// FUN_10018f030  macOS 0x10018f030

void FUN_10018f030(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"attacherBoneIndex");
  FUN_1007f31a0(local_50,param_2,"attacherBoneIndex");
  puVar2 = (undefined2 *)FUN_1007f3290(local_40,0);
  uVar1 = *puVar2;
  puVar2 = (undefined2 *)FUN_1007f32c0(local_50,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_60,param_1,"attacheeBoneIndex");
  FUN_1007f31a0(local_70,param_2,"attacheeBoneIndex");
  puVar2 = (undefined2 *)FUN_1007f3290(local_60,0);
  uVar1 = *puVar2;
  puVar2 = (undefined2 *)FUN_1007f32c0(local_70,0);
  *puVar2 = uVar1;
  return;
}

