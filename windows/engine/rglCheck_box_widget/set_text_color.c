// rglCheck_box_widget::set_text_color(unsigned int const&)  Windows 0x59ae90

void __thiscall FUN_0059ae90(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2a0) = *param_2;
  if (*(int **)(param_1 + 0x37c) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0059aeb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x37c) + 0xbc))();
  return;
}

