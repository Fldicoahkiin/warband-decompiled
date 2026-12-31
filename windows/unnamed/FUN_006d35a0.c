// FUN_006d35a0  Windows 0x6d35a0

int FUN_006d35a0(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xd0,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0xd0;
  iVar1 = FUN_006b5800();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0xc0);
  return iVar1;
}

