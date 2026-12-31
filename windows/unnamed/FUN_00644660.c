// FUN_00644660  Windows 0x644660

void FUN_00644660(void)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x3c,1);
  *(undefined2 *)(iVar1 + 4) = 0x3c;
  FUN_00644ab0();
  return;
}

