// FUN_00deb7a0  Linux 0xdeb7a0

void FUN_00deb7a0(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar5 = param_2 + 1;
  if (uVar5 <= uVar1) {
    return;
  }
  uVar4 = (uint)(long)((float)(int)uVar1 + (float)(int)uVar1);
  uVar2 = uVar1 + 0x80;
  if (uVar1 + 0x80 <= uVar4) {
    uVar2 = uVar4;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  uVar5 = (-uVar5 & 7) + uVar5;
  puVar3 = malloc((ulong)uVar5);
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x18)) {
    free(*(void **)(param_1 + 8));
  }
  *(undefined1 **)(param_1 + 8) = puVar3;
  *(uint *)(param_1 + 0x10) = uVar5;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *puVar3 = 0;
  return;
}

