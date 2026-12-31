// Map_window::load_state(rglIO_Stream&)  Windows 0x589450

void __thiscall FUN_00589450(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x3d4);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x3d8);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x3dc);
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x3e4);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 1000);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x3ec);
  (**(code **)(*param_2 + 0x38))(param_1 + 0x3f4);
  (**(code **)(*param_2 + 0x38))(param_1 + 0x3f8);
  (**(code **)(*param_2 + 0x38))(param_1 + 0x3fc);
  return;
}

