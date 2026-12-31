// rglCombo_button::clear_all()  Windows 0x54d160

void __fastcall FUN_0054d160(int param_1)

{
  if (*(int *)(param_1 + 0x2e0) != 0) {
    FUN_0054d0e0(*(int *)(param_1 + 0x2e0));
  }
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  return;
}

