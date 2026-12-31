// rglCapsule::operator=(rglCapsule const&)  Windows 0x4111f0

void __thiscall FUN_004111f0(int *param_1,int param_2)

{
  param_1[1] = *(int *)(param_2 + 4);
  param_1[0x19] = *(int *)(param_2 + 100);
  param_1[0x1a] = *(int *)(param_2 + 0x68);
  param_1[0x1b] = *(int *)(param_2 + 0x6c);
  param_1[0x1c] = *(int *)(param_2 + 0x70);
  param_1[0x1d] = *(int *)(param_2 + 0x74);
  param_1[0x1e] = *(int *)(param_2 + 0x78);
  param_1[0x1f] = *(int *)(param_2 + 0x7c);
  param_1[0x20] = *(int *)(param_2 + 0x80);
  param_1[0x11] = param_1[0x19];
  param_1[0x12] = param_1[0x1a];
  param_1[0x13] = param_1[0x1b];
  param_1[0x14] = param_1[0x1c];
  param_1[0x15] = param_1[0x1d];
  param_1[0x16] = param_1[0x1e];
  param_1[0x17] = param_1[0x1f];
  param_1[0x18] = param_1[0x20];
  param_1[0x21] = *(int *)(param_2 + 0x84);
  param_1[2] = *(int *)(param_2 + 8);
  (**(code **)(*param_1 + 0x38))();
  return;
}

