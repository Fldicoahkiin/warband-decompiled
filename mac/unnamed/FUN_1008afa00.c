// FUN_1008afa00  macOS 0x1008afa00

undefined8 * FUN_1008afa00(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    puVar2 = (undefined8 *)(param_1 + 0x20);
    iVar3 = 0;
    puVar4 = param_2;
    do {
      uVar1 = puVar2[1];
      *puVar4 = *puVar2;
      puVar4[1] = uVar1;
      puVar4 = puVar4 + 2;
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x18));
  }
  return param_2;
}

