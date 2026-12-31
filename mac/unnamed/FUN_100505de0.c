// FUN_100505de0  macOS 0x100505de0

void FUN_100505de0(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_2,"enterNotifyEvent");
  FUN_1007f31a0(local_38,param_2,"exitNotifyEvent");
  puVar1 = (undefined4 *)FUN_1007f3290(local_28,0);
  *puVar1 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1007f3290(local_38,0);
  *puVar1 = 0xffffffff;
  return;
}

