// rglWindow_manager::set_mouse_visible(bool)  Windows 0x459100

void __thiscall FUN_00459100(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xae8) = param_2;
  if (DAT_00a6ed00 != (int *)0x0) {
    (**(code **)(*DAT_00a6ed00 + 0x30))(DAT_00a6ed00,param_2);
  }
  return;
}

