// rglSphere::read(rglIO_Stream&)  Windows 0x410ff0

void __thiscall FUN_00410ff0(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x19);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x11);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x12);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x13);
  param_1[0x15] = param_1[0x11];
  param_1[0x16] = param_1[0x12];
  param_1[0x17] = param_1[0x13];
  param_1[0x18] = param_1[0x14];
  (**(code **)(*param_2 + 0x4c))(param_1 + 2);
  (**(code **)(*param_1 + 0x38))();
  return;
}

