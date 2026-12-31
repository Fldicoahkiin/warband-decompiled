// rglManifold_body::operator=(rglManifold_body const&)  Windows 0x415e50

void __thiscall FUN_00415e50(int *param_1,int param_2)

{
  FUN_00415c50(param_2 + 0x44);
  FUN_00415d50(param_2 + 100);
  param_1[2] = *(int *)(param_2 + 8);
  (**(code **)(*param_1 + 0x38))();
  return;
}

