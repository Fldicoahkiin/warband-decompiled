// hkString::strDup(char const*)  Windows 0x650420

undefined4 FUN_00650420(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00650280(param_1);
  TlsGetValue(DAT_02dad240);
  uVar2 = FUN_00645cf0(iVar1 + 1,0x17);
  FUN_00650240(uVar2,param_1);
  return uVar2;
}

