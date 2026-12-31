// FUN_1005a1290  macOS 0x1005a1290

void FUN_1005a1290(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"userData");
  FUN_1007f31a0(local_40,param_2,"userData");
  puVar2 = (undefined8 *)FUN_1007f3250(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined8 *)FUN_1007f32b0(local_40,0);
  *puVar2 = uVar1;
  return;
}

