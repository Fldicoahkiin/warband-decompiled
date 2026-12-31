// FUN_10003e4c0  macOS 0x10003e4c0

void FUN_10003e4c0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"alignMode");
  FUN_1007f31a0(local_38,param_2,"rotateBonesForSkinning");
  uVar1 = FUN_1007f3270(local_38,0);
  pcVar2 = (char *)FUN_1007f32e0(local_28,0);
  *(bool *)uVar1 = *pcVar2 != '\0';
  return;
}

