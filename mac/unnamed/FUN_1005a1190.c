// FUN_1005a1190  macOS 0x1005a1190

void FUN_1005a1190(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  uint *puVar2;
  ulong *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"userData");
  FUN_1007f31a0(local_40,param_2,"userData");
  puVar2 = (uint *)FUN_1007f32a0(local_30,0);
  uVar1 = *puVar2;
  puVar3 = (ulong *)FUN_1007f32b0(local_40,0);
  *puVar3 = (ulong)uVar1;
  return;
}

