// FUN_100594200  macOS 0x100594200

void FUN_100594200(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined1 local_18 [16];
  
  FUN_1007f31a0(local_18,param_2,"stridingType");
  pcVar1 = (char *)FUN_1007f32e0(local_18,0);
  if ('\0' < *pcVar1) {
    pcVar1 = (char *)FUN_1007f32e0(local_18,0);
    *pcVar1 = *pcVar1 + '\x01';
  }
  return;
}

