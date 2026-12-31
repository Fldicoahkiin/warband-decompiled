// hkInertiaTensorComputer::computeSphereSurfaceMassProperties(float, float, hkMassProperties&)  Windows 0x64fa70

void __thiscall FUN_0064fa70(undefined4 *param_1,int param_2)

{
  FUN_00653810(param_2);
  *param_1 = *(undefined4 *)(param_2 + 0x30);
  param_1[1] = *(undefined4 *)(param_2 + 0x34);
  param_1[2] = *(undefined4 *)(param_2 + 0x38);
  param_1[3] = *(undefined4 *)(param_2 + 0x3c);
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  return;
}

