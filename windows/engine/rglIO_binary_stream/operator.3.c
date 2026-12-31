// rglIO_binary_stream::operator>>(long long&)  Windows 0x43b860

void __thiscall FUN_0043b860(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xa4));
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 8;
  return;
}

