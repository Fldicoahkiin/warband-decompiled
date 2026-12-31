// rglIO_binary_stream::operator<<(rglStream_manip const&)  Windows 0x43b610

undefined4 __thiscall FUN_0043b610(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  param_2 = *(int *)(param_2 + 0xb0) - *(int *)(param_2 + 0xa4);
  FUN_004534f0(&param_2,4);
  if (0 < param_2) {
    iVar2 = param_2;
    uVar1 = FUN_00452f40(param_2);
    FUN_004534f0(uVar1,iVar2);
  }
  return param_1;
}

