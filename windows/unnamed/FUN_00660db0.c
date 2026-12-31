// FUN_00660db0  Windows 0x660db0

undefined4 * FUN_00660db0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  TlsGetValue(DAT_02dad240);
  puVar2 = (undefined4 *)FUN_00645ab0(0x24,0x16);
  *(undefined2 *)(puVar2 + 1) = 0x24;
  *(undefined2 *)((int)puVar2 + 6) = 1;
  *puVar2 = hkVersionRegistry::vftable;
  puVar3 = puVar2;
  uVar1 = FUN_00660050();
  puVar2[3] = uVar1;
  puVar2[2] = &DAT_0086bb4c;
  puVar2[4] = uVar1 | 0x80000000;
  FUN_00756240((uint)puVar3 & 0xffffff00);
  return puVar2;
}

