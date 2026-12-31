// FUN_100643d00  macOS 0x100643d00

void FUN_100643d00(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"words");
  FUN_1007f31a0(local_50,param_1,"numBitsAndFlags");
  FUN_1007f31a0(local_60,param_2,"words");
  FUN_1007f31a0(local_70,param_2,"numBits");
  puVar2 = (undefined8 *)FUN_1007f3340(local_40,0);
  puVar3 = (undefined8 *)FUN_1007f3230(local_60);
  uVar1 = *(uint *)(puVar2 + 1);
  *(uint *)(puVar3 + 1) = uVar1;
  *(uint *)((long)puVar3 + 0xc) = uVar1;
  *puVar3 = *puVar2;
  *(uint *)((long)puVar3 + 0xc) = uVar1 | 0x80000000;
  puVar4 = (uint *)FUN_1007f3290(local_50,0);
  uVar1 = *puVar4;
  puVar4 = (uint *)FUN_1007f3290(local_70,0);
  *puVar4 = uVar1 & 0x7fffffff;
  return;
}

