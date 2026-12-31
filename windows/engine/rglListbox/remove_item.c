// rglListbox::remove_item(int const&)  Windows 0x54d750

void __thiscall FUN_0054d750(int *param_1,int *param_2)

{
  int iVar1;
  
  FUN_0045c950(&param_2,*param_2 * 0x90 + param_1[0xe1]);
  param_1[0xae] = param_1[0xae] + -1;
  iVar1 = param_1[0xae] + -1;
  if (param_1[0xae] + -1 < param_1[0xac]) {
    iVar1 = param_1[0xac];
  }
  (**(code **)(*param_1 + 0x40))(iVar1);
  *(undefined1 *)(param_1 + 0xf5) = 0;
  return;
}

