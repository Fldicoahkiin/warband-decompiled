// FUN_10018f380  macOS 0x10018f380

void FUN_10018f380(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"eventToSend");
  FUN_1007f31a0(local_40,param_2,"eventToSend");
  puVar2 = (undefined4 *)FUN_1007f3290(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_1007f3290(local_40,0);
  *puVar2 = uVar1;
  return;
}

