// FUN_1005d9e90  macOS 0x1005d9e90

void FUN_1005d9e90(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"strings");
  FUN_1007f31a0(local_40,param_2,"strings");
  puVar2 = (undefined8 *)FUN_1007f3340(local_30,0);
  puVar3 = (undefined8 *)FUN_1007f3340(local_40,0);
  uVar1 = *puVar2;
  puVar3[1] = puVar2[1];
  *puVar3 = uVar1;
  *(uint *)((long)puVar3 + 0xc) = *(uint *)(puVar3 + 1) | 0x80000000;
  return;
}

