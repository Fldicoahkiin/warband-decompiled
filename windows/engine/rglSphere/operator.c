// rglSphere::operator=(rglSphere const&)  Windows 0x410ed0

void __thiscall FUN_00410ed0(int *param_1,int param_2)

{
  param_1[1] = *(int *)(param_2 + 4);
  param_1[0x11] = *(int *)(param_2 + 0x44);
  param_1[0x12] = *(int *)(param_2 + 0x48);
  param_1[0x13] = *(int *)(param_2 + 0x4c);
  param_1[0x14] = *(int *)(param_2 + 0x50);
  param_1[0x15] = *(int *)(param_2 + 0x44);
  param_1[0x16] = *(int *)(param_2 + 0x48);
  param_1[0x17] = *(int *)(param_2 + 0x4c);
  param_1[0x18] = *(int *)(param_2 + 0x50);
  param_1[0x19] = *(int *)(param_2 + 100);
  param_1[2] = *(int *)(param_2 + 8);
  (**(code **)(*param_1 + 0x38))();
  return;
}

