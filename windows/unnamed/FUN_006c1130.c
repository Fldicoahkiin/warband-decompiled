// FUN_006c1130  Windows 0x6c1130

void __fastcall FUN_006c1130(undefined4 param_1)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x28,0x2c);
  *(undefined2 *)(iVar1 + 4) = 0x28;
  FUN_006c1160(param_1);
  return;
}

