// FUN_00543740  Windows 0x543740

void __thiscall FUN_00543740(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  FUN_00542030(param_2);
  if (0 < param_3) {
    iVar1 = param_1 + 300;
    do {
      (**(code **)(*param_2 + 0xc))(iVar1);
      iVar1 = iVar1 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  (**(code **)(*param_2 + 0x2c))(param_1);
  (**(code **)(*param_2 + 0x10))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x1c))(param_1 + 0x128);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x330);
  FUN_0053f690(param_2,param_1 + 0x35c);
  return;
}

