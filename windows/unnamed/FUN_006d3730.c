// FUN_006d3730  Windows 0x6d3730

int FUN_006d3730(int param_1)

{
  LPVOID this;
  undefined4 *puVar1;
  int iVar2;
  
  this = TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(this,0x80,0x2c);
  *(undefined2 *)(puVar1 + 1) = 0x80;
  iVar2 = FUN_006b5320(puVar1);
  _memcpy((void *)(iVar2 + 0x10),(void *)(param_1 + 0x10),0x70);
  return iVar2;
}

