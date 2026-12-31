// FUN_1005a1300  macOS 0x1005a1300

void FUN_1005a1300(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"endMode");
  FUN_1007f31a0(local_40,param_2,"endMode");
  puVar2 = (undefined1 *)FUN_1007f32e0(local_30,0);
  uVar1 = *puVar2;
  puVar2 = (undefined1 *)FUN_1007f32e0(local_40,0);
  *puVar2 = uVar1;
  return;
}

