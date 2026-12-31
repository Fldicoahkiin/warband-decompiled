// FUN_006d3780  Windows 0x6d3780

int FUN_006d3780(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xa0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xa0;
  iVar1 = FUN_006b7e40();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x84);
  return iVar1;
}

