// FUN_10062c3c0  macOS 0x10062c3c0

void FUN_10062c3c0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"flags");
  FUN_1007f31a0(local_48,param_2,"flags");
  puVar2 = (undefined2 *)FUN_1007f32a0(local_38,0);
  uVar1 = *puVar2;
  puVar2 = (undefined2 *)FUN_1007f32d0(local_48,0);
  *puVar2 = uVar1;
  FUN_1007f31a0(local_58,param_2,"numDisabledChildren");
  puVar2 = (undefined2 *)FUN_1007f32d0(local_58,0);
  *puVar2 = 0;
  return;
}

