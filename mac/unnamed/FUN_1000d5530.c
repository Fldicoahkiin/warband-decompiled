// FUN_1000d5530  macOS 0x1000d5530

void FUN_1000d5530(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"flags");
  FUN_1007f31a0(local_40,param_1,"flags");
  puVar2 = (ushort *)FUN_1007f32c0(local_40,0);
  uVar1 = *puVar2;
  puVar2 = (ushort *)FUN_1007f32c0(local_30,0);
  *puVar2 = uVar1 >> 4 & 1;
  return;
}

