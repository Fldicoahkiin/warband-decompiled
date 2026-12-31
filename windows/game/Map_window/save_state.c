// Map_window::save_state(rglIO_Stream&) const  Windows 0x5893b0

void __thiscall FUN_005893b0(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0xc))(param_1 + 0x3d4);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 0x3d8);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x3dc);
  piVar1 = (int *)(**(code **)(*param_2 + 0xc))(param_1 + 0x3e4);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 1000);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x3ec);
  (**(code **)(*param_2 + 0xc))(param_1 + 0x3f4);
  (**(code **)(*param_2 + 0xc))(param_1 + 0x3f8);
  (**(code **)(*param_2 + 0xc))(param_1 + 0x3fc);
  return;
}

