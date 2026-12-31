// FUN_006b90d0  Windows 0x6b90d0

void __thiscall FUN_006b90d0(int *param_1,float param_2)

{
  if (param_2 == 0.0) {
    (**(code **)(*param_1 + 0x10))(0);
    return;
  }
  (**(code **)(*param_1 + 0x10))(1.0 / param_2);
  return;
}

