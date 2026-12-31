// rglSphere::write(rglIO_Stream&) const  Windows 0x411060

void __thiscall FUN_00411060(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0xc))(param_1 + 100);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 0x44);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 0x48);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x4c);
  (**(code **)(*param_2 + 0x20))(param_1 + 8);
  return;
}

