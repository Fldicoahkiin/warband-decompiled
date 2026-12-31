// FUN_100a5b80c  macOS 0x100a5b80c

void FUN_100a5b80c(long param_1,undefined4 *param_2,char *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  uVar1 = (ulong)(*(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80)) >> 5;
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffffffff;
    puVar2 = (undefined4 *)(*(long *)(param_1 + 0x80) + 4);
    do {
      *puVar2 = *param_2;
      puVar2 = puVar2 + 8;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (*param_3 == '\0') {
    return;
  }
  FUN_100900b9c();
  return;
}

