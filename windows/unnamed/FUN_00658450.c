// FUN_00658450  Windows 0x658450

undefined4 FUN_00658450(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_02db2134 == 0) || (DAT_02db212c == 0)) || (DAT_02db2130 == 0)) {
    return 0;
  }
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(8,0x16);
  *(undefined2 *)(iVar1 + 4) = 8;
  uVar2 = FUN_006584a0();
  return uVar2;
}

