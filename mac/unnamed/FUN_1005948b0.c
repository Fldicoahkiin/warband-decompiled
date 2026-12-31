// FUN_1005948b0  macOS 0x1005948b0

void FUN_1005948b0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  int *piVar4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_1007f33f0(local_38,param_1);
  FUN_1007f33f0(local_48,param_2);
  FUN_1007f31a0(&local_28,local_48,"startVertex");
  local_58 = local_28;
  uStack_54 = uStack_24;
  uStack_50 = uStack_20;
  uStack_4c = uStack_1c;
  puVar2 = (undefined4 *)FUN_1007f32a0(&local_58,0);
  *puVar2 = 0;
  FUN_1007f31a0(&local_28,local_38,"triangleVertexStartForVertex");
  local_68 = local_28;
  uStack_64 = uStack_24;
  uStack_60 = uStack_20;
  uStack_5c = uStack_1c;
  lVar3 = FUN_1007f3340(&local_68,0);
  iVar1 = *(int *)(lVar3 + 8);
  FUN_1007f31a0(&local_28,local_48,"endVertex");
  local_78 = local_28;
  uStack_74 = uStack_24;
  uStack_70 = uStack_20;
  uStack_6c = uStack_1c;
  piVar4 = (int *)FUN_1007f32a0(&local_78,0);
  *piVar4 = iVar1 + -2;
  return;
}

