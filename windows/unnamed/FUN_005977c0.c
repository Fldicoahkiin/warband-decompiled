// FUN_005977c0  Windows 0x5977c0

undefined4 FUN_005977c0(void)

{
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
    FUN_0046b610(1);
    FUN_0046b610(1);
  }
  FUN_0040bcf0();
  FUN_0043e460();
  FUN_00596c10();
  if (DAT_008b84b8 != (int *)0x0) {
    (**(code **)(*DAT_008b84b8 + 8))(DAT_008b84b8);
    DAT_008b84b8 = (int *)0x0;
  }
  if (DAT_008b84b4 != (int *)0x0) {
    (**(code **)(*DAT_008b84b4 + 8))(DAT_008b84b4);
    DAT_008b84b4 = (int *)0x0;
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  FUN_0041e520();
  return 0;
}

