// FUN_006d37d0  Windows 0x6d37d0

int FUN_006d37d0(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xc0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xc0;
  iVar1 = FUN_006b4dc0();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0xac);
  return iVar1;
}

