// Yes_no_window::setup_message(rglString const&, rglString const&)  macOS 0x100931110

void FUN_100931110(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_100ab1816(param_1 + 0x318);
  FUN_100ab1816(param_1 + 0x20,param_3);
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  return;
}

