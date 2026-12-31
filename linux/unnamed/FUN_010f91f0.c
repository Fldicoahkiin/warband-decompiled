// FUN_010f91f0  Linux 0x10f91f0

void FUN_010f91f0(void)

{
  if (DAT_044ea270 != (undefined8 *)0x0) {
    (**(code **)*DAT_044ea270)();
    DAT_044ea270 = (undefined8 *)0x0;
  }
  if (DAT_044ea260 != (undefined8 *)0x0) {
    (**(code **)*DAT_044ea260)();
    DAT_044ea260 = (undefined8 *)0x0;
  }
  return;
}

