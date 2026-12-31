// rglListbox::clear_items()  Windows 0x54d7b0

void __fastcall FUN_0054d7b0(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_0043eb20(&local_4,*(undefined4 *)(param_1 + 900),*(undefined4 *)(param_1 + 0x388));
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined1 *)(param_1 + 0x3d4) = 0;
  return;
}

