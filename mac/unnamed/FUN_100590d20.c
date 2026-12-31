// FUN_100590d20  macOS 0x100590d20

void FUN_100590d20(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"closeToGroundEventId");
  FUN_1007f31a0(local_38,param_2,"closeToGroundEvent");
  puVar2 = (undefined4 *)FUN_1007f3290(local_28,0);
  uVar1 = *puVar2;
  local_48 = FUN_1007f3380(local_38,"id");
  puVar2 = (undefined4 *)FUN_1007f3290(local_48,0);
  *puVar2 = uVar1;
  return;
}

