// FUN_10093185c  macOS 0x10093185c

long FUN_10093185c(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  uVar1 = *(uint *)(param_2 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc4) + 4;
  FUN_100ab15ea(param_1 + 0xb0,iVar2);
  *(uint *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc4)) = uVar1;
  *(int *)(param_1 + 0xc4) = iVar2;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar2) = 0;
  pvVar3 = (void *)(param_2 + 8);
  if (*(void **)(param_2 + 8) != (void *)0x0) {
    pvVar3 = *(void **)(param_2 + 8);
  }
  iVar2 = *(int *)(param_1 + 0xc4) + uVar1;
  FUN_100ab15ea(param_1 + 0xb0,iVar2);
  _memcpy((void *)((long)*(int *)(param_1 + 0xc4) + *(long *)(param_1 + 0xb8)),pvVar3,(ulong)uVar1);
  *(int *)(param_1 + 0xc4) = iVar2;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar2) = 0;
  return param_1;
}

