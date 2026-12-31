// FUN_00755d70  Windows 0x755d70

undefined4 * FUN_00755d70(void)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x18,0x16);
  *(undefined2 *)(puVar1 + 1) = 0x18;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkTypeInfoRegistry::vftable;
  FUN_00756240(0);
  return puVar1;
}

