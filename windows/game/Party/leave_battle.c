// Party::leave_battle()  Windows 0x55f710

void __fastcall FUN_0055f710(int param_1)

{
  if ((*(int *)(param_1 + 0x274) < 0) || (*(char *)(param_1 + 0x278) == '\0')) {
    if (-1 < *(int *)(param_1 + 0x20c)) {
      FUN_0055ece0();
      return;
    }
  }
  else {
    FUN_0054b5f0(*(undefined4 *)(param_1 + 8));
  }
  return;
}

