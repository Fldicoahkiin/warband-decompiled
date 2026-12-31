// FUN_0069c9c0  Windows 0x69c9c0

void FUN_0069c9c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x38,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x38;
  FUN_0069c750(param_1,param_2,param_3,param_4);
  return;
}

