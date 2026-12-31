// FUN_100505420  macOS 0x100505420

void FUN_100505420(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"filename");
  FUN_1007f31a0(local_48,param_2,"animationName");
  puVar2 = (undefined8 *)FUN_1007f3250(local_38,0);
  uVar1 = *puVar2;
  puVar2 = (undefined8 *)FUN_1007f3250(local_48,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_58,param_1,"continueMotionAtEnd");
  FUN_1007f31a0(local_68,param_2,"flags");
  pcVar3 = (char *)FUN_1007f3270(local_58,0);
  if (*pcVar3 != '\0') {
    puVar4 = (undefined1 *)FUN_1007f32e0(local_68,0);
    *puVar4 = 1;
  }
  return;
}

