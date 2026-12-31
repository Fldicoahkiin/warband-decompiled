// FUN_100a5b894  macOS 0x100a5b894

void FUN_100a5b894(long param_1,uint *param_2,char *param_3)

{
  ulong uVar1;
  uint *puVar2;
  
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & ~*param_2;
  uVar1 = (ulong)(*(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80)) >> 5;
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffffffff;
    puVar2 = (uint *)(*(long *)(param_1 + 0x80) + 4);
    do {
      *puVar2 = *puVar2 & ~*param_2;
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

