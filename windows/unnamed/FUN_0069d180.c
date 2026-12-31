// FUN_0069d180  Windows 0x69d180

void FUN_0069d180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x14,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x14;
  FUN_0069d0d0(param_1,param_2,param_3,param_4);
  return;
}

