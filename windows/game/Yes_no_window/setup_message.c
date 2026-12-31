// Yes_no_window::setup_message(rglString const&, rglString const&)  Windows 0x541820

void __thiscall FUN_00541820(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00452fb0((void *)(param_1 + 0x2ac),param_2);
  FUN_00452fb0((void *)(param_1 + 0x1c),param_3);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70((void *)(param_1 + 0x2ac));
    FUN_004dcb70((void *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

