// rglWidget_base::set_position(rglVec2 const&)  Windows 0x456bf0

void __thiscall FUN_00456bf0(int *param_1,int *param_2)

{
  param_1[0x69] = *param_2;
  param_1[0x6a] = param_2[1];
  if ((int *)param_1[0xaa] == (int *)0x0) {
    param_1[0x67] = *param_2;
    param_1[0x68] = param_2[1];
    (**(code **)(*param_1 + 0x70))();
    return;
  }
  (**(code **)(*(int *)param_1[0xaa] + 0x6c))(param_1);
  (**(code **)(*param_1 + 0x70))();
  return;
}

