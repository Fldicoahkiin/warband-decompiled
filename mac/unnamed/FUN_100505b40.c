// FUN_100505b40  macOS 0x100505b40

void FUN_100505b40(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"reachReferenceBoneIdx");
  FUN_1007f31a0(local_48,param_2,"reachReferenceBoneIdx");
  puVar2 = (undefined2 *)FUN_1007f3240(local_48);
  puVar3 = (undefined2 *)FUN_1007f32c0(local_38,0);
  uVar1 = *puVar3;
  puVar2[1] = uVar1;
  *puVar2 = uVar1;
  FUN_1007f31a0(local_58,param_2,"isHandEnabled");
  puVar2 = (undefined2 *)FUN_1007f3240(local_58);
  *puVar2 = 0x101;
  return;
}

