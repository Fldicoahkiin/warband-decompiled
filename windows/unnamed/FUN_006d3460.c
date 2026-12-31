// FUN_006d3460  Windows 0x6d3460

int FUN_006d3460(int param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x50,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0x50;
  iVar1 = FUN_006b8ff0();
  _memcpy((void *)(iVar1 + 0x10),(void *)(param_1 + 0x10),0x38);
  return iVar1;
}

