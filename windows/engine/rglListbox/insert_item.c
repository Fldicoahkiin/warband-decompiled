// rglListbox::insert_item(rglString const&, int const&)  Windows 0x54d820

void __thiscall FUN_0054d820(int *param_1,float param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float local_8;
  float local_4;
  
  uVar1 = param_2;
  local_8 = 0.02;
  iVar2 = FUN_0051b650();
  param_2 = (float)iVar2 * 0.02 * 0.39;
  if (0.21 < param_2) {
    local_8 = (0.21 / param_2) * 0.02;
  }
  if (local_8 < (float)param_1[0xa4]) {
    local_4 = local_8;
    (**(code **)(*param_1 + 0x7c))(&local_8);
  }
  FUN_0043fb20(&param_2,*param_3 * 0x90 + param_1[0xe1],uVar1);
  param_1[0xae] = param_1[0xae] + 1;
  if ((param_1[0xe2] - param_1[0xe1]) / 0x90 == 1) {
    (**(code **)(*param_1 + 0x40))(0);
  }
  *(undefined1 *)(param_1 + 0xf5) = 0;
  return;
}

