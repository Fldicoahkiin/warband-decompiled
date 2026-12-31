// FUN_1007f1280  macOS 0x1007f1280

undefined8 FUN_1007f1280(void)

{
  undefined8 in_RAX;
  
  if (DAT_101459c38 != (undefined8 *)0x0) {
    (**(code **)*DAT_101459c38)();
    DAT_101459c38 = (undefined8 *)0x0;
  }
  if (DAT_101459c30 != (undefined8 *)0x0) {
    (**(code **)*DAT_101459c30)();
    DAT_101459c30 = (undefined8 *)0x0;
  }
  return in_RAX;
}

