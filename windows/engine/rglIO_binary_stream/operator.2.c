// rglIO_binary_stream::operator>>(unsigned long long&)  Windows 0x43b820

void __thiscall FUN_0043b820(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xa4));
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
  return;
}

