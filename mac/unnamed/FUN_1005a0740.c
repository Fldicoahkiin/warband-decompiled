// FUN_1005a0740  macOS 0x1005a0740

void FUN_1005a0740(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"trianglesSubparts");
  FUN_1007f31a0(local_50,param_2,"trianglesSubparts");
  FUN_1005a07f0(local_40,local_50,param_3,FUN_1005a06c0);
  FUN_1007f31a0(local_60,param_1,"shapesSubparts");
  FUN_1007f31a0(local_70,param_2,"shapesSubparts");
  FUN_1005a07f0(local_60,local_70,param_3,FUN_1005a0640);
  return;
}

