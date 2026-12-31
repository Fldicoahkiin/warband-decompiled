// FUN_006532e0  Windows 0x6532e0

void FUN_006532e0(void)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x24,0x16);
  *(undefined2 *)(iVar1 + 4) = 0x24;
  FUN_00657fa0(0xffffffff);
  return;
}

