// Network_buffer::append_uint(unsigned int const&, int const&, int const&)  Windows 0x46dc10

void __thiscall FUN_0046dc10(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar1 = param_3;
  param_3 = (int *)(*param_3 + *(int *)(param_1 + 0x5ec));
  FUN_0046d550(&param_3);
  if (*param_4 == 0) {
    param_3 = (int *)*piVar1;
    puVar2 = &param_3;
    piVar3 = param_2;
  }
  else {
    param_3 = (int *)(*param_2 - *param_4);
    param_2 = (int *)*piVar1;
    puVar2 = &param_2;
    piVar3 = (int *)&param_3;
  }
  FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,piVar3,puVar2);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + *piVar1;
  return;
}

