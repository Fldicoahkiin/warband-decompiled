// FUN_100202ca0  macOS 0x100202ca0

void FUN_100202ca0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"materialIndexStriding");
  FUN_1007f31a0(local_40,param_2,"materialIndexStriding");
  puVar2 = (undefined2 *)FUN_1007f3290(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined2 *)FUN_1007f32c0(local_40,0);
  *puVar2 = uVar1;
  return;
}

