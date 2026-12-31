// FUN_006d3730  Windows 0x6d3730

int FUN_006d3730(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x80,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0x80;
  iVar1 = FUN_006b5320();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x70);
  return iVar1;
}

