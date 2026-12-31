// rglIO_binary_stream::operator<<(bool const&)  Windows 0x43b720

undefined4 __thiscall FUN_0043b720(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  param_2 = *(undefined4 *)(param_2 + 0xc);
  FUN_004534f0(&param_2,4);
  uVar2 = param_2;
  uVar1 = FUN_00452f30(param_2);
  FUN_004534f0(uVar1,uVar2);
  return param_1;
}

