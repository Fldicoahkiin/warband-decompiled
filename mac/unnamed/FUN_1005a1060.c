// FUN_1005a1060  macOS 0x1005a1060

void FUN_1005a1060(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_a0 [8];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [20];
  undefined4 local_2c;
  
  FUN_1007f31a0(local_40,param_1,"deactivationClass");
  FUN_1007f31a0(local_50,param_2,"deactivationClass");
  puVar2 = (undefined1 *)FUN_1007f32c0(local_40,0);
  uVar1 = *puVar2;
  puVar2 = (undefined1 *)FUN_1007f32e0(local_50,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_60,param_1,"maxLinearVelocity");
  FUN_1007f31a0(local_70,param_2,"maxLinearVelocity");
  puVar3 = (undefined4 *)FUN_1007f3280(local_60,0);
  local_2c = *puVar3;
  FUN_1007fb910(local_78,&local_2c);
  puVar2 = (undefined1 *)FUN_1007f32e0(local_70,0);
  *puVar2 = local_78[0];
  FUN_1007f31a0(local_88,param_1,"maxAngularVelocity");
  FUN_1007f31a0(local_98,param_2,"maxAngularVelocity");
  puVar3 = (undefined4 *)FUN_1007f3280(local_88,0);
  local_2c = *puVar3;
  FUN_1007fb910(local_a0,&local_2c);
  puVar2 = (undefined1 *)FUN_1007f32e0(local_98,0);
  *puVar2 = local_a0[0];
  return;
}

