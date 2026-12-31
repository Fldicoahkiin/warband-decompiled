// FUN_100931ce4  macOS 0x100931ce4

long FUN_100931ce4(long param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  uVar3 = *(int *)(param_2 + 0xc4) - *(int *)(param_2 + 0xb0);
  iVar1 = *(int *)(param_1 + 0xc4) + 4;
  FUN_100ab15ea(param_1 + 0xb0,iVar1);
  *(uint *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc4)) = uVar3;
  *(int *)(param_1 + 0xc4) = iVar1;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar1) = 0;
  if (0 < (int)uVar3) {
    pvVar2 = (void *)((long)*(int *)(param_2 + 0xb0) + *(long *)(param_2 + 0xb8));
    if (*(long *)(param_2 + 0xb8) == 0) {
      pvVar2 = (void *)(param_2 + 0xb8);
    }
    iVar1 = *(int *)(param_1 + 0xc4) + uVar3;
    FUN_100ab15ea(param_1 + 0xb0,iVar1);
    _memcpy((void *)((long)*(int *)(param_1 + 0xc4) + *(long *)(param_1 + 0xb8)),pvVar2,(ulong)uVar3
           );
    *(int *)(param_1 + 0xc4) = iVar1;
    *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar1) = 0;
  }
  return param_1;
}

