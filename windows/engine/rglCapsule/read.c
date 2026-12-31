// rglCapsule::read(rglIO_Stream&)  Windows 0x4113e0

void __thiscall FUN_004113e0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x21);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(param_1 + 0x1a);
  (**(code **)(*piVar2 + 0x38))(param_1 + 0x1b);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x1d);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 0x1e);
  (**(code **)(*piVar1 + 0x38))(param_1 + 0x1f);
  param_1[0x11] = param_1[0x19];
  param_1[0x12] = param_1[0x1a];
  param_1[0x13] = param_1[0x1b];
  param_1[0x15] = param_1[0x1d];
  param_1[0x14] = param_1[0x1c];
  param_1[0x16] = param_1[0x1e];
  param_1[0x17] = param_1[0x1f];
  param_1[0x18] = param_1[0x20];
  (**(code **)(param_1[0x19] + 0x4c))(param_1 + 2);
  (**(code **)(*param_1 + 0x38))();
  return;
}

