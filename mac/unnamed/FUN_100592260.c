// FUN_100592260  macOS 0x100592260

void FUN_100592260(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"flattenHierarchy");
  FUN_1007f31a0(local_40,param_2,"flattenHierarchy");
  puVar1 = (undefined1 *)FUN_1007f3270(local_40,0);
  puVar2 = (undefined1 *)FUN_1007f3270(local_30,0);
  *puVar1 = *puVar2;
  return;
}

