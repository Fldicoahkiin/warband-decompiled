// rglSphere::copy() const  macOS 0x10090c35a

void FUN_10090c35a(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  puVar2 = operator_new(0x78);
  puVar4 = (undefined8 *)(param_1 + 8);
  puVar5 = puVar2 + 1;
  for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (ulong)bVar6 * -2 + 1;
    puVar5 = puVar5 + (ulong)bVar6 * -2 + 1;
  }
  *puVar2 = &PTR_FUN_1012c24d0;
  *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(param_1 + 0x70);
  puVar2[0xd] = *(undefined8 *)(param_1 + 0x68);
  puVar2[0xc] = *(undefined8 *)(param_1 + 0x60);
  uVar1 = *(undefined8 *)(param_1 + 0x50);
  puVar2[0xb] = *(undefined8 *)(param_1 + 0x58);
  puVar2[10] = uVar1;
  return;
}

