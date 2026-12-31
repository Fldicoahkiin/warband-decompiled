// FUN_1009008c8  macOS 0x1009008c8

void FUN_1009008c8(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = operator_new(0x98);
  puVar3 = (undefined8 *)(param_1 + 8);
  puVar4 = puVar1 + 1;
  for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (ulong)bVar5 * -2 + 1;
    puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
  }
  *puVar1 = &PTR_FUN_1012c2418;
  puVar3 = (undefined8 *)(param_1 + 0x50);
  puVar4 = puVar1 + 10;
  for (lVar2 = 8; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (ulong)bVar5 * -2 + 1;
    puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
  }
  *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(param_1 + 0x90);
  return;
}

