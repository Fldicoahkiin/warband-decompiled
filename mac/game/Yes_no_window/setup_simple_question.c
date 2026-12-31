// Yes_no_window::setup_simple_question(rglString const&, rglString const&, rglString const&, int*)  macOS 0x100955a48

void FUN_100955a48(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  *(undefined4 *)(param_1 + 0x32c) = 0;
  if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 800) = 0;
  }
  FUN_100ab1816(param_1 + 0x20);
  FUN_100ab1816(param_1 + 0x3b0,param_3);
  FUN_100ab1816(param_1 + 0x448,param_4);
  *(undefined8 *)(param_1 + 0x1b0) = param_5;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}

