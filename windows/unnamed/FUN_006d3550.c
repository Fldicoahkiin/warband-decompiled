// FUN_006d3550  Windows 0x6d3550

int FUN_006d3550(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xb0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xb0;
  iVar1 = FUN_006bcf40();
  _memcpy((void *)(iVar1 + 0xc),(void *)(param_1 + 0xc),0xc);
  return iVar1;
}

