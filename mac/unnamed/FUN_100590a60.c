// FUN_100590a60  macOS 0x100590a60

void FUN_100590a60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"catchFallDoneEventId");
  FUN_1007f31a0(local_50,param_2,"catchFallDoneEvent");
  puVar2 = (undefined4 *)FUN_1007f3290(local_40,0);
  uVar1 = *puVar2;
  local_60 = FUN_1007f3380(local_50,"id");
  puVar2 = (undefined4 *)FUN_1007f3290(local_60,0);
  *puVar2 = uVar1;
  FUN_100592860(param_1,"spineIndices",param_2,"spineIndices",param_3);
  return;
}

