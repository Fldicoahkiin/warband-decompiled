// FUN_100643f50  macOS 0x100643f50

void FUN_100643f50(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"targetRotationAxis");
  FUN_1007f31a0(local_48,param_1,"targetRotationAngle");
  FUN_1007f31a0(local_58,param_2,"targetRotation");
  puVar1 = (undefined4 *)FUN_1007f3300(local_38,0);
  local_68 = *puVar1;
  lVar2 = FUN_1007f3300(local_38,0);
  local_64 = *(undefined4 *)(lVar2 + 4);
  lVar2 = FUN_1007f3300(local_38,0);
  local_60 = *(undefined4 *)(lVar2 + 8);
  lVar2 = FUN_1007f3300(local_38,0);
  local_5c = *(undefined4 *)(lVar2 + 0xc);
  puVar1 = (undefined4 *)FUN_1007f3280(local_48,0);
  FUN_100817120(*puVar1,&local_78,&local_68);
  puVar1 = (undefined4 *)FUN_1007f3300(local_58,0);
  *puVar1 = local_78;
  lVar2 = FUN_1007f3300(local_58,0);
  *(undefined4 *)(lVar2 + 4) = local_74;
  lVar2 = FUN_1007f3300(local_58,0);
  *(undefined4 *)(lVar2 + 8) = local_70;
  lVar2 = FUN_1007f3300(local_58,0);
  *(undefined4 *)(lVar2 + 0xc) = local_6c;
  return;
}

