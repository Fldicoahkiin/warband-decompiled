// Mission::reset_first_third_person_view()  Windows 0x491840

void __fastcall FUN_00491840(int param_1)

{
  if (*(int *)(param_1 + 0x94) < 0) {
    return;
  }
  FUN_004ca190();
  if (*(int *)(DAT_008b82a0 + 0x140d4) == 0) {
    FUN_004a47a0();
    return;
  }
  FUN_004a4870();
  return;
}

