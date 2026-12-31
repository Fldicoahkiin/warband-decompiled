// FUN_1008080b0  macOS 0x1008080b0

undefined4 FUN_1008080b0(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_103b88d90 != (long *)0x0) {
    uVar1 = (**(code **)(*DAT_103b88d90 + 0x18))(DAT_103b88d90,3);
    (**(code **)*DAT_103b88d90)();
    DAT_103b88d90 = (long *)0x0;
    FUN_100816590(0);
  }
  if (DAT_103b88d98 != (code *)0x0) {
    (*DAT_103b88d98)();
    DAT_103b88d98 = (code *)0x0;
  }
  return uVar1;
}

