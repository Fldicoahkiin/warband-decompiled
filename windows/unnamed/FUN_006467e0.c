// FUN_006467e0  Windows 0x6467e0

void FUN_006467e0(void)

{
  undefined4 *puVar1;
  
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(8,0x16);
  *(undefined2 *)(puVar1 + 1) = 8;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkDummySingleton::vftable;
  return;
}

