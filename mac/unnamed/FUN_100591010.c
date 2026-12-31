// FUN_100591010  macOS 0x100591010

void FUN_100591010(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"eventToSendWhenTargetReached");
  FUN_1007f31a0(local_40,param_2,"eventToSendWhenTargetReached");
  puVar2 = (undefined4 *)FUN_1007f3290(local_30,0);
  uVar1 = *puVar2;
  local_50 = FUN_1007f3380(local_40,"id");
  puVar2 = (undefined4 *)FUN_1007f3290(local_50,0);
  *puVar2 = uVar1;
  return;
}

