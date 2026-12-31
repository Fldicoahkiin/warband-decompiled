// rglString::operator+(int const&) const  macOS 0x10095583c

undefined4 * FUN_10095583c(undefined4 *param_1,long param_2)

{
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  FUN_100ab1980(param_1,*(undefined4 *)(param_2 + 0x314));
  return param_1;
}

