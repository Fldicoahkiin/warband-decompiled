// FUN_00755e00  Windows 0x755e00

undefined4 * FUN_00755e00(void)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x14,0x16);
  *(undefined2 *)(puVar1 + 1) = 0x14;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkVtableClassRegistry::vftable;
  FUN_00655ad0();
  return puVar1;
}

