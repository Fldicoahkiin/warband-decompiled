// FUN_00688f20  Windows 0x688f20

undefined4 * FUN_00688f20(void)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000010;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x40,0x20);
  *(undefined2 *)(puVar1 + 1) = 0x40;
  FUN_00686af0(in_stack_00000010);
  *puVar1 = hkpSymmetricAgent<hkpBvTreeAgent>::vftable;
  return puVar1;
}

