// FUN_100814b80  macOS 0x100814b80

undefined1  [16] FUN_100814b80(long param_1)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = 0;
  if (*(long **)(param_1 + 0x20) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))();
  }
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

