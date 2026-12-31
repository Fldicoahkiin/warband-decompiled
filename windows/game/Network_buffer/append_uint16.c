// Network_buffer::append_uint16(unsigned short const&, int const&, int const&)  Windows 0x46db60

void __thiscall FUN_0046db60(int param_1,ushort *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = param_3;
  param_3 = (int *)(*param_3 + *(int *)(param_1 + 0x5ec));
  FUN_0046d550(&param_3);
  if (*param_4 == 0) {
    param_3 = (int *)(uint)*param_2;
    param_2 = (ushort *)*piVar1;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&param_3,&param_2);
    *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar1;
    return;
  }
  param_3 = (int *)((uint)*param_2 - *param_4);
  param_2 = (ushort *)*piVar1;
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&param_3,&param_2);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar1;
  return;
}

