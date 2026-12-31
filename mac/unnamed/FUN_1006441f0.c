// FUN_1006441f0  macOS 0x1006441f0

void FUN_1006441f0(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_78,param_1,"keyframedBones");
  local_88 = FUN_1007f33c0(local_78);
  FUN_1007f33c0(local_78);
  local_80 = extraout_RDX;
  FUN_1007f31a0(local_98,param_2,"keyframedBones");
  local_a8 = FUN_1007f33c0(local_98);
  FUN_1007f33c0(local_98);
  local_a0 = extraout_RDX_00;
  FUN_1007f31a0(local_38,&local_88,"words");
  FUN_1007f31a0(local_48,&local_88,"numBitsAndFlags");
  FUN_1007f31a0(local_58,&local_a8,"words");
  FUN_1007f31a0(local_68,&local_a8,"numBits");
  puVar2 = (undefined8 *)FUN_1007f3340(local_38,0);
  puVar3 = (undefined8 *)FUN_1007f3230(local_58);
  uVar1 = *(uint *)(puVar2 + 1);
  *(uint *)(puVar3 + 1) = uVar1;
  *(uint *)((long)puVar3 + 0xc) = uVar1;
  *puVar3 = *puVar2;
  *(uint *)((long)puVar3 + 0xc) = uVar1 | 0x80000000;
  puVar4 = (uint *)FUN_1007f3290(local_48,0);
  uVar1 = *puVar4;
  puVar4 = (uint *)FUN_1007f3290(local_68,0);
  *puVar4 = uVar1 & 0x7fffffff;
  return;
}

