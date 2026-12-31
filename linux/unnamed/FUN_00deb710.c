// FUN_00deb710  Linux 0xdeb710

void FUN_00deb710(long param_1,int param_2)

{
  uint uVar1;
  void *__src;
  uint uVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = param_2 + 1;
  if (uVar4 <= uVar1) {
    return;
  }
  uVar3 = (uint)(long)((float)(int)uVar1 + (float)(int)uVar1);
  uVar2 = uVar1 + 0x80;
  if (uVar1 + 0x80 <= uVar3) {
    uVar2 = uVar3;
  }
  if (uVar4 < uVar2) {
    uVar4 = uVar2;
  }
  uVar1 = (uVar4 & 0xfffffff8) + 8;
  __dest = malloc((ulong)uVar1);
  __src = *(void **)(param_1 + 8);
  memcpy(__dest,__src,(long)(*(int *)(param_1 + 0x14) + 1));
  if (__src != (void *)(param_1 + 0x18)) {
    free(__src);
  }
  *(void **)(param_1 + 8) = __dest;
  *(uint *)(param_1 + 0x10) = uVar1;
  return;
}

