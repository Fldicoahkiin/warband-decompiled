// Yes_no_window::setup_simple_question(rglString const&, rglString const&, rglString const&, int*)  Windows 0x541890

void __thiscall
FUN_00541890(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  FUN_00453200();
  FUN_00452fb0((void *)(param_1 + 0x1c),param_2);
  if (DAT_008e2460 != '\0') {
    FUN_004dcb70((void *)(param_1 + 0x1c));
  }
  FUN_00452fb0((void *)(param_1 + 0x33c),param_3);
  FUN_00452fb0((void *)(param_1 + 0x3cc),param_4);
  *(undefined4 *)(param_1 + 0x16c) = param_5;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

