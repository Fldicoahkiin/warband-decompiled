// FUN_0068f450  Windows 0x68f450

void FUN_0068f450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x20,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x20;
  FUN_0068f3d0(param_1,param_2,param_3,param_4);
  return;
}

