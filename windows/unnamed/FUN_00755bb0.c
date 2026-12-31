// FUN_00755bb0  Windows 0x755bb0

undefined4 * FUN_00755bb0(void)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x20,0x16);
  *(undefined2 *)(puVar1 + 1) = 0x20;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkDynamicClassNameRegistry::vftable;
  puVar1[2] = "Havok-6.6.0-r1";
  FUN_00756240(0);
  *puVar1 = hkDefaultClassNameRegistry::vftable;
  return puVar1;
}

