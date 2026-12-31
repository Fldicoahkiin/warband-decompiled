// FUN_1005d9be0  macOS 0x1005d9be0

void FUN_1005d9be0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"nodeName");
  FUN_1007f31a0(local_40,param_2,"nodeName");
  puVar2 = (undefined8 *)FUN_1007f3340(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined8 *)FUN_1007f3260(local_40,0);
  *puVar2 = uVar1;
  return;
}

