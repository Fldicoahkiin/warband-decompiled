// FUN_100101d80  macOS 0x100101d80

void FUN_100101d80(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"stickVariables");
  FUN_1007f31a0(local_40,param_2,"stickVariables");
  puVar1 = (undefined8 *)FUN_1007f3240(local_40);
  uVar2 = FUN_1007f3240(local_30);
  *puVar1 = uVar2;
  puVar1[1] = 0x8000000c0000000c;
  return;
}

