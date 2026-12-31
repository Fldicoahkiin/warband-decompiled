// FUN_100248de0  macOS 0x100248de0

void FUN_100248de0(undefined8 param_1,undefined8 param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined1 local_50 [8];
  undefined1 local_48 [16];
  undefined1 local_38 [20];
  float local_24;
  
  FUN_1007f31a0(local_38,param_1,"friction");
  FUN_1007f31a0(local_48,param_2,"friction");
  psVar1 = (short *)FUN_1007f32c0(local_38,0);
  local_24 = (float)(int)*psVar1 * 0.00390625;
  FUN_1007fb910(local_50,&local_24);
  puVar2 = (undefined1 *)FUN_1007f32e0(local_48,0);
  *puVar2 = local_50[0];
  return;
}

