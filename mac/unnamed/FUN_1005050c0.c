// FUN_1005050c0  macOS 0x1005050c0

void FUN_1005050c0(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_1007f31a0(local_20,param_2,"flags");
  FUN_1007f31a0(local_30,param_1,"sync");
  FUN_1007f31a0(local_40,param_1,"autoComputeSecondGeneratorWeight");
  pcVar1 = (char *)FUN_1007f3270(local_30,0);
  if (*pcVar1 != '\0') {
    pbVar2 = (byte *)FUN_1007f32c0(local_20,0);
    *pbVar2 = *pbVar2 | 1;
  }
  pcVar1 = (char *)FUN_1007f3270(local_40,0);
  if (*pcVar1 != '\0') {
    pbVar2 = (byte *)FUN_1007f32c0(local_20,0);
    *pbVar2 = *pbVar2 | 2;
  }
  return;
}

