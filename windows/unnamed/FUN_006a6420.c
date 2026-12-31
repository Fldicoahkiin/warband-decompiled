// FUN_006a6420  Windows 0x6a6420

undefined4 __fastcall FUN_006a6420(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0x44;
  uVar2 = FUN_006adfb0();
  FUN_006a6200();
  FUN_006a6390(uVar2);
  FUN_006a62a0(uVar2);
  FUN_006a6300(param_1,uVar2);
  return uVar2;
}

