// FUN_006d3690  Windows 0x6d3690

int FUN_006d3690(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x160,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0x160;
  iVar1 = FUN_006b2f90();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x124);
  return iVar1;
}

