// rglContainer_widget::rglContainer_widget(rglString const&)  macOS 0x100929938

void FUN_100929938(undefined8 *param_1,undefined8 param_2)

{
  FUN_1009299b8();
  *param_1 = &PTR_FUN_100dd2b70;
  param_1[100] = param_1 + 0x66;
  param_1[0x65] = 0x80;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 99) = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  FUN_100ab1816(param_1 + 99,param_2);
  *(undefined4 *)(param_1 + 0x79) = 0;
  return;
}

