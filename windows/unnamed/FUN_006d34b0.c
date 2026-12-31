// FUN_006d34b0  Windows 0x6d34b0

int FUN_006d34b0(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xb0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xb0;
  iVar1 = FUN_006b87e0();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x9c);
  return iVar1;
}

