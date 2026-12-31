// rglListbox::add_item(rglString const&)  Windows 0x54e990

void __thiscall FUN_0054e990(int *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float local_8;
  float local_4;
  
  local_8 = 0.02;
  iVar2 = FUN_0051b650();
  fVar1 = (float)iVar2 * 0.02 * 0.39;
  if (0.21 < fVar1) {
    local_8 = (0.21 / fVar1) * 0.02;
  }
  if (local_8 < (float)param_1[0xa4]) {
    local_4 = local_8;
    (**(code **)(*param_1 + 0x7c))(&local_8);
  }
  FUN_00440810(param_2);
  param_1[0xae] = param_1[0xae] + 1;
  if ((param_1[0xe2] - param_1[0xe1]) / 0x90 == 1) {
    (**(code **)(*param_1 + 0x40))(0);
  }
  *(undefined1 *)(param_1 + 0xf5) = 0;
  return;
}

