// FUN_006d3500  Windows 0x6d3500

int FUN_006d3500(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xe0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xe0;
  iVar1 = FUN_006b78d0();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0xcc);
  return iVar1;
}

