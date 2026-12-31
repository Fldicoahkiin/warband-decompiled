// FUN_006d36e0  Windows 0x6d36e0

int FUN_006d36e0(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xb0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xb0;
  iVar1 = FUN_006b70a0();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x94);
  return iVar1;
}

