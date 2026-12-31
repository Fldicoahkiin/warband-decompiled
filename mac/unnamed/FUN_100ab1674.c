// FUN_100ab1674  macOS 0x100ab1674

void FUN_100ab1674(long param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    uVar5 = param_2 + 1;
    if (uVar1 < uVar5) {
      uVar3 = (uint)(long)((float)(int)uVar1 + (float)(int)uVar1);
      uVar4 = uVar1 + 0x80;
      if (uVar1 + 0x80 < uVar3) {
        uVar4 = uVar3;
      }
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      uVar4 = (-uVar4 & 7) + uVar4;
      puVar2 = _malloc((ulong)uVar4);
      if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x18)) {
        _free(*(void **)(param_1 + 8));
      }
      *(undefined1 **)(param_1 + 8) = puVar2;
      *(uint *)(param_1 + 0x10) = uVar4;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *puVar2 = 0;
    }
  }
  return;
}

