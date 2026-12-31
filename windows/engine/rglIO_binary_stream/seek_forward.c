// rglIO_binary_stream::seek_forward(int)  Windows 0x43b7e0

void __thiscall FUN_0043b7e0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if (0 < param_2) {
    do {
      (**(code **)(*param_1 + 0x4c))(&param_2);
      param_1[0x29] = param_1[0x29] + param_2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

