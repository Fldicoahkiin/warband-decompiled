// rglCheck_box_widget::set_highlight_text_color(unsigned int const&)  Windows 0x59aef0

void __thiscall FUN_0059aef0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2a4) = *param_2;
  if (*(int **)(param_1 + 0x37c) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0059af12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x37c) + 0xc0))();
  return;
}

