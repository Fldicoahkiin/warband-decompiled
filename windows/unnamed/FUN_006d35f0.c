// FUN_006d35f0  Windows 0x6d35f0

int FUN_006d35f0(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x140,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0x140;
  iVar1 = FUN_006ac730();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x130);
  return iVar1;
}

