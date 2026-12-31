// rglCapsule::write(rglIO_Stream&) const  Windows 0x4114a0

void __thiscall FUN_004114a0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0xc))(param_1 + 0x84);
  piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 100);
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(param_1 + 0x68);
  (**(code **)(*piVar2 + 0xc))(param_1 + 0x6c);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 0x74);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_1 + 0x78);
  (**(code **)(*piVar1 + 0xc))(param_1 + 0x7c);
  (**(code **)(*param_2 + 0x20))(param_1 + 8);
  return;
}

