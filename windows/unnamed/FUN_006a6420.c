// FUN_006a6420  Windows 0x6a6420

undefined4 __fastcall FUN_006a6420(undefined4 param_1)

{
  LPVOID this;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  this = TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(this,0x44,0x2f);
  *(undefined2 *)(puVar1 + 1) = 0x44;
  uVar2 = FUN_006adfb0(puVar1);
  FUN_006a6200();
  FUN_006a6390(uVar2);
  FUN_006a62a0(uVar2);
  FUN_006a6300(param_1,uVar2);
  return uVar2;
}

